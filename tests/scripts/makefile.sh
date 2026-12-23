#!/usr/bin/env bash
# shellcheck source=log.sh
source "$(dirname "$0")/log.sh"
cd "$(dirname "$0")/../.."

NAME=libft.a
export LC_ALL=C
unset MAKEFLAGS MFLAGS MAKELEVEL

fatal()
{
	ko "$@"
	exit 1
}

objs()
{
	find . \( -name '*.o' -o -name '*.d' \) -not -path './tests/*' -not -path './.git/*' "$@"
}

for rule in all "$NAME" clean fclean re; do
	make -n "$rule" > /dev/null 2>&1 || fatal "missing rule: $rule"
done
phony=" $(make -pn 2> /dev/null | sed -n 's/^\.PHONY: //p' | tr '\n' ' ') "
for rule in all clean fclean re; do
	[[ "$phony" == *" $rule "* ]] || ko "$rule is not .PHONY"
done

make fclean > /dev/null
compiles=$(make -n all | grep -E -- ' -c [^ ]+\.c' || true)
[[ -n "$compiles" ]] || fatal "make all compiles nothing after fclean"
for flag in -Wall -Wextra -Werror; do
	if grep -qvE -- "(^|[[:space:]])$flag([[:space:]]|\$)" <<< "$compiles"; then
		ko "missing flag: $flag"
	fi
done

for target in "" all "$NAME"; do
	make fclean > /dev/null
	make ${target:+"$target"} > /dev/null || fatal "make $target failed"
	[[ -f "$NAME" ]] || fatal "make $target did not build $NAME"
done

for target in all "$NAME"; do
	make -q "$target" || ko "make $target relinks when nothing changed"
done

while IFS= read -r file; do
	touch "$file"
	if make -q "$NAME"; then
		ko "$NAME not rebuilt after a change in $file"
	fi
	make > /dev/null
done < <(find src include -name '*.[ch]' -not -path include/libft.h)

make clean > /dev/null
[[ -z "$(objs)" ]] || ko "clean left objects: $(objs | xargs)"
[[ -f "$NAME" ]] || ko "clean removed $NAME"

make > /dev/null
make fclean > /dev/null
[[ -z "$(objs)" ]] || ko "fclean left objects: $(objs | xargs)"
[[ ! -e "$NAME" ]] || ko "fclean left $NAME"

make > /dev/null
marker=$(mktemp)
trap 'rm -f "$marker"' EXIT
make re > /dev/null || fatal "make re failed"
[[ "$NAME" -nt "$marker" ]] || ko "re did not rebuild $NAME"
[[ -z "$(objs -not -newer "$marker")" ]] || ko "re did not recompile every object"

finish "rules, flags, relink, dependencies and cleaning"
