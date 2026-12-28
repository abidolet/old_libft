#!/usr/bin/env bash
# shellcheck source=log.sh
source "$(dirname "$0")/log.sh"
# shellcheck source=calls.sh
source "$(dirname "$0")/calls.sh"
cd "$(dirname "$0")/../.."

mkdir -p .github/.build
work=$(mktemp -d "$PWD/.github/.build/symbols.XXXXXX")
trap 'rm -rf "$work"' EXIT
NAME=$work/libft.a
ALLOWED=(free malloc read write)
INTERNAL=(include/libft/colors.h include/libft/const.h include/libft/ft_printf.h)
unset MAKEFLAGS MFLAGS MAKELEVEL

report()
{
	[[ -z "$2" ]] || ko "$1: $(xargs <<< "$2")"
}

only_left()
{
	comm -23 <(sort -u <<< "$1") <(sort -u <<< "$2")
}

make -j"$(nproc)" PRETTY=1 NAME="$NAME" BUILD_DIR="$work/obj" | compiled \
	| .github/scripts/steps.sh "$(find src -name '*.c' | wc -l)"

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
report "source missing from libft.a" "$(only_left "$sources" "$members")"
report "member of libft.a without source" "$(only_left "$members" "$sources")"

included=$(gcc -Iinclude -MM include/libft.h | grep -oE 'include/[^ ]+\.h')
report "header missing from libft.h" \
	"$(only_left "$(printf '%s\n' "${headers[@]}")" \
		"$(printf '%s\n' "$included" "${INTERNAL[@]}")")"

cat > "$work/user.c" <<'USER'
#include "libft.h"

enum e_color { RED, GREEN, BLUE };

int	run(void);

int	run(void)
{
	return (BLUE);
}

int	main(void)
{
	char	s[3];

	return (ft_snprintf(s, sizeof(s), "%d", 42) != 2 || ft_strcmp(s, "42") || run() != BLUE);
}
USER
if ! gcc -Wall -Wextra -Werror -Iinclude -o "$work/user" "$work/user.c" "$NAME"; then
	ko "a program using its own RED and run does not compile with libft.h"
elif ! "$work/user"; then
	ko "a program using its own run breaks ft_snprintf"
fi

declare -A module
while read -r source dir; do
	module[$source]=${dir##*/}
done < <(find src -name '*.c' -printf '%f %h\n')
breakable=$(for call in "${BREAKABLE[@]}"; do callers "$call" "$NAME"; done)
while read -r source name; do
	dir=tests/${module[$source.c]:-}/$name
	grep -qs "^Test($name," "$dir/test.c" || ko "missing test: $dir/test.c"
	if grep -qx "$name" <<< "$breakable" && [[ ! -f "$dir/memory.test.c" ]]; then
		ko "missing memory test: $dir/memory.test.c"
	fi
done < <(nm -A -g --defined-only -P "$NAME" | sed -nE 's/^[^[]*\[(.*)\.o\]: (\w+) [TW] .*/\1 \2/p')

finish "headers, sources, archive and tests are consistent"
