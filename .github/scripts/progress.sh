#!/usr/bin/env bash
set -euo pipefail

WIDTH=24
logs=$1
shift

draw()
{
	awk -v checks="$*" -v width="$WIDTH" -v cols="$(stty size 2> /dev/null < /dev/tty | cut -d" " -f2)" '
		FNR == 1 { name = FILENAME; sub(/.*\//, "", name); sub(/\.[a-z]+$/, "", name) }
		FILENAME ~ /\.status$/ { status[name] = $1; next }
		/^\[[0-9]+\/[0-9]+\]/ { step[name] = $0 }
		END {
			n = split(checks, names, " ")
			for (i = 1; i <= n; i++) {
				name = names[i]
				state = status[name]
				count = step[name]
				sub(/^\[/, "", count)
				sub(/\].*/, "", count)
				item = step[name]
				sub(/^[^ ]* /, "", item)
				sub(item ~ /test\.c/ ? ".*tests/[^/]*/" : ".*/", "", item)
				split(count, part, "/")
				percent = part[2] ? int(part[1] * 100 / (part[2] + 1)) : 0
				if (state == "0")
					percent = 100
				if (state != "")
					item = ""
				bar = ""
				filled = int(percent * width / 100)
				for (j = 1; j <= width; j++)
					bar = bar (j > filled ? " " : j == filled && percent < 100 ? ">" : "=")
				tag = state == "" ? "\033[34m[..]" : state == "0" ? "\033[32m[OK]" : "\033[31m[KO]"
				printf "%s\033[0m %-9s [%s] %3d%% %s\033[K\n", tag, name, bar, percent, \
					substr(count (item ? ": " : "") item, 1, (cols ? cols : 80) - width - 24)
			}
		}' "${files[@]}"
}

mkdir -p "$logs"
files=()
for check in "$@"; do
	: > "$logs/$check.log"
	: > "$logs/$check.status"
	files+=("$logs/$check.log" "$logs/$check.status")
done

set -m
"${MAKE:-make}" "${@/#/report-}" &
pid=$!
set +m
trap 'kill -- "-$pid" 2> /dev/null || true; wait "$pid" || true; exit 130' HUP INT TERM

if [[ -t 1 && "${PRETTY:-1}" == 1 ]]; then
	trap 'printf "\033[?25h"' EXIT
	printf '\033[?25l'
	draw "$@"
	while kill -0 "$pid" 2> /dev/null; do
		sleep 0.1
		printf '\033[%dA' "$#"
		draw "$@"
	done
	printf '\033[%dA' "$#"
	draw "$@"
else
	declare -A shown
	while :; do
		running=1
		kill -0 "$pid" 2> /dev/null || running=0
		for check in "$@"; do
			result=$(< "$logs/$check.status")
			[[ -n "$result" && -z "${shown[$check]:-}" ]] || continue
			shown[$check]=1
			if [[ "$result" == 0 ]]; then
				printf '\033[32m[OK]\033[0m %s\n' "$check"
			else
				printf '\033[31m[KO]\033[0m %s\n' "$check"
			fi
		done
		[[ $running -eq 1 ]] || break
		sleep 0.1
	done
fi
wait "$pid" || true
