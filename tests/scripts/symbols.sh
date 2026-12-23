#!/usr/bin/env bash
# shellcheck source=log.sh
source "$(dirname "$0")/log.sh"
cd "$(dirname "$0")/../.."

NAME=libft.a
ALLOWED=(free malloc read write)
BREAKABLE=(malloc read write)
unset MAKEFLAGS MFLAGS MAKELEVEL

report()
{
	[[ -z "$2" ]] || ko "$1: $(xargs <<< "$2")"
}

only_left()
{
	comm -23 <(sort -u <<< "$1") <(sort -u <<< "$2")
}

make re > /dev/null

mapfile -t headers < <(find include -name '*.h' | sort)
prototypes=$(for header in "${headers[@]}"; do
	gcc -Iinclude -fsyntax-only -aux-info /dev/stdout -x c "$header"
done | grep -oP '^/\* include/.*?\*/ extern .*?\K\w+(?= \((?!\*))' || true)
exported=$(nm -g --defined-only -P "$NAME" | awk '$2 ~ /^[TW]$/ { print $1 }')
external=$(only_left "$(nm -u -P "$NAME" | awk '$2 ~ /^[Uw]$/ { print $1 }')" "$exported")

report "prototype without definition" "$(only_left "$prototypes" "$exported")"
report "exported but not in a header" "$(only_left "$exported" "$prototypes")"
report "forbidden function" \
	"$(only_left "$external" "$(printf '%s\n' "${ALLOWED[@]}" \
		__stack_chk_fail _GLOBAL_OFFSET_TABLE_)")"

report "several exported functions in one file, keep one per .c" \
	"$(nm -A -g --defined-only -P "$NAME" | awk '
		$3 ~ /^[TW]$/ { names[$1] = names[$1] " " $2; count[$1]++ }
		END { for (file in count) if (count[file] > 1) print names[file] }')"

sources=$(find src -name '*.c' -exec basename -s .c {} +)
members=$(ar t "$NAME" | sed 's/\.o$//')
report "source missing from $NAME" "$(only_left "$sources" "$members")"
report "member of $NAME without source" "$(only_left "$members" "$sources")"

included=$(gcc -Iinclude -MM include/libft.h | grep -oE 'include/[^ ]+\.h')
report "header missing from libft.h" \
	"$(only_left "$(printf '%s\n' "${headers[@]}")" "$included")"

tested=$(sed -nE 's/^Test\(([A-Za-z0-9_]+),.*/\1/p' tests/*.c)
report "function without test" "$(only_left "$exported" "$tested")"

for call in "${BREAKABLE[@]}"; do
	reaching=$(nm -A -g -P "$NAME" | awk -v call="$call" '
		$3 ~ /^[TW]$/ { owner[$2] = $1 }
		$3 == "U" { user[++n] = $1; used[n] = $2 }
		END {
			do {
				changed = 0
				for (i = 1; i <= n; i++)
					if (!(user[i] in reach) && (used[i] == call || owner[used[i]] in reach))
						changed = reach[user[i]] = 1
			} while (changed)
			for (name in owner)
				if (owner[name] in reach)
					print name
		}')
	for name in $reaching; do
		[[ -f "tests/breakers/$name/${call}_breaker.c" ]] \
			|| ko "missing breaker: tests/breakers/$name/${call}_breaker.c"
	done
done

finish "headers, sources, archive and tests are consistent"
