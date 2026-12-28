#!/usr/bin/env bash
# shellcheck disable=SC2016
# shellcheck source=log.sh
source "$(dirname "$0")/log.sh"
cd "$(dirname "$0")/../.."

UMBRELLA=include/libft.h
TYPES='<(stddef|stdbool|stdarg|stdint|sys/types)\.h>'
MISSING=".*(no header providing|undeclared identifier|undeclared function|unknown type name|undeclared library function) [\"']([A-Za-z0-9_]+)"
command -v clang-tidy > /dev/null || { ko "clang-tidy not found"; exit 1; }
mkdir -p .github/.build
work=$(mktemp -d "$PWD/.github/.build/includes.XXXXXX")
trap 'rm -rf "$work"' EXIT

tidy()
{
	xargs -0 -n 4 -P "$(nproc)" sh -c 'clang-tidy --quiet --config-file=.github/.clang-tidy \
		--checks="-*,clang-diagnostic-*,misc-include-cleaner" "$@" \
		-- -x c -std=gnu17 -Iinclude -Wmissing-prototypes -ferror-limit=0 2> /dev/null; printf "%s\n" "$@" >&3' _ \
		| grep -E '^/[^ ]+:[0-9]+:[0-9]+: (error|warning): ' | sort -u \
		| while IFS= read -r error; do
			[[ "$error" == *.h:*'no header providing "size_t"'* ]] \
				&& grep -q '^# *include <sys/types\.h>' "${error%%:*}" && continue
			echo "$error"
		done || true
}

check_include()
{
	local names=${missing[$1]:-} where=$2 include=$3 name

	if [[ -z "$names" ]]; then
		ko "useless include: $where: $include"
		return 0
	fi
	[[ "$include" == *'<'* ]] || return 0
	for name in $names; do
		if [[ "$include" =~ $TYPES ]]; then
			[[ "$name" == *[[:lower:]]* || "$name" == NULL ]] && return 0
		else
			[[ "$name" == *[[:lower:]]* && "$name" != *_t ]] && return 0
		fi
	done
	ko "no function or type used from: $where: $include (only $(xargs -n 1 <<< "$names" | sort -u | xargs))"
}

mapfile -t files < <(find include src -name '*.[ch]' -not -path "$UMBRELLA" | sort)
total=$((${#files[@]} + 2 * $(cat "${files[@]}" | grep -cE '^# *include ')))
exec 3> >(.github/scripts/steps.sh "$total")
while IFS= read -r error; do
	[[ -z "$error" ]] || ko "${error#"$PWD/"}"
done < <(printf '%s\0' "${files[@]}" | tidy)

mapfile -t includes < <(grep -nE '^# *include ' "${files[@]}")
for include in "${includes[@]}"; do
	IFS=: read -r file line _ <<< "$include"
	printf '%s\0' "$work/$line/${file%/*}"
done | sort -zu | xargs -0 mkdir -p
awk -v work="$work" '
	function flush_file(i, j, out) {
		for (i = 1; i <= n; i++) {
			if (text[i] !~ /^# *include /)
				continue
			out = work "/" i "/" file
			for (j = 1; j <= n; j++)
				print (j == i ? "" : text[j]) > out
			close(out)
		}
	}
	FNR == 1 { flush_file(); file = FILENAME; n = 0 }
	{ text[++n] = $0 }
	END { flush_file() }' "${files[@]}"

declare -A missing
while IFS= read -r error; do
	[[ -n "$error" ]] || continue
	missing[${error%%:*}]+=" "
	[[ ! "$error" =~ $MISSING ]] || missing[${error%%:*}]+=${BASH_REMATCH[2]}
done < <(find "$work" -name '*.[ch]' -print0 | tidy)
for include in "${includes[@]}"; do
	IFS=: read -r file line include <<< "$include"
	check_include "$work/$line/$file" "$file:$line" "$include"
	echo "$file" >&3
done

finish "every include is needed"
