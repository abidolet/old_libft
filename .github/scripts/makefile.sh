#!/usr/bin/env bash
# shellcheck source=log.sh
source "$(dirname "$0")/log.sh"
cd "$(dirname "$0")/../.."

NAME=libft.a
export LC_ALL=C PRETTY=1
unset MAKEFLAGS MFLAGS MAKELEVEL

BUILDS=5
count=0
mapfile -t sources < <(find src -name '*.c')
mapfile -t headers < <(find include -name '*.h' -not -path include/libft.h)
total=$((${#sources[@]} * (BUILDS + 1) + ${#headers[@]}))

build()
{
	local rc=0

	make -j"$(nproc)" "$@" | compiled | .github/scripts/steps.sh "$total" "$count" || rc=$?
	count=$((count + ${#sources[@]}))
	return "$rc"
}

fatal()
{
	ko "$@"
	exit 1
}

objs()
{
	find . \( -name '*.o' -o -name '*.d' \) -not -path './.github/*' -not -path './tests/*' -not -path './.git/*' "$@"
}

phony=" $(make -pn clean 2> /dev/null | sed -n 's/^\.PHONY: //p' | tr '\n' ' ') "
for rule in all clean fclean re; do
	[[ "$phony" == *" $rule "* ]] || ko "$rule is not .PHONY"
done

wildcards=$(grep -nE '\$[({]wildcard|(^|[^$])\*|\$[({]shell +(find|ls)\b' Makefile || true)
wildcards+=$(grep -nE '\$[({]wildcard|(^|[^$])\*\.[a-z]|\$[({]shell +(find|ls)\b' .github/Makefile || true)
[[ -z "$wildcards" ]] || ko "wildcard in Makefile, list every file: $wildcards"

listed=$(make -s --no-print-directory -C .github list | sort)
existing=$(find src include tests .github/scripts -name '*.[ch]' -not -name utils.h -o -name '*.sh' | sort)
missing=$(comm -13 <(echo "$listed") <(echo "$existing") | xargs)
[[ -z "$missing" ]] || ko "not listed in .github/Makefile: $missing"
unknown=$(comm -23 <(echo "$listed") <(echo "$existing") | xargs)
[[ -z "$unknown" ]] || ko "listed in .github/Makefile but missing: $unknown"

make fclean > /dev/null
compiles=$(make -n all | grep -E -- ' -c [^ ]+\.c' || true)
[[ -n "$compiles" ]] || fatal "make all compiles nothing after fclean"
for flag in -Wall -Wextra -Werror; do
	if grep -qvE -- "(^|[[:space:]])$flag([[:space:]]|\$)" <<< "$compiles"; then
		ko "missing flag: $flag"
	fi
done

work=$(mktemp -d "$PWD/.github/.build/makefile.XXXXXX")
trap 'rm -rf "$work"' EXIT
marker=$work/marker

build || fatal "make failed"
[[ -f "$NAME" ]] || fatal "make did not build $NAME"
make clean > /dev/null
[[ -z "$(objs)" ]] || ko "clean left objects: $(objs | xargs)"
[[ -f "$NAME" ]] || ko "clean removed $NAME"

touch "$marker"
build all || fatal "make all failed"
[[ "$NAME" -nt "$marker" ]] || fatal "make all did not build $NAME"
[[ "$(make -n LOG_LEVEL=5 all)" == *" -c "* ]] || ko "objects not rebuilt after a change of LOG_LEVEL"
make fclean > /dev/null
[[ -z "$(objs)" ]] || ko "fclean left objects: $(objs | xargs)"
[[ ! -e "$NAME" ]] || ko "fclean left $NAME"

rm -f "$NAME"
build "$NAME" || fatal "make $NAME failed"
[[ -f "$NAME" ]] || fatal "make $NAME did not build $NAME"
for target in all "$NAME"; do
	make -q "$target" || ko "make $target relinks when nothing changed"
done

mapfile -t missing < <(comm -13 \
	<(make -rn "${sources[@]/#/-W}" "$NAME" | grep -oP -- ' -c \K[^ ]+\.c' | sort) \
	<(printf '%s\n' "${sources[@]}" | sort))
for file in "${missing[@]}"; do
	ko "$NAME not rebuilt after a change in $file"
done
printf '%s\n' "${sources[@]}" | .github/scripts/steps.sh "$total" "$count"
count=$((count + ${#sources[@]}))
for file in "${headers[@]}"; do
	if make -rq -W "$file" "$NAME"; then
		ko "$NAME not rebuilt after a change in $file"
	fi
	.github/scripts/steps.sh "$total" "$count" <<< "$file"
	count=$((count + 1))
done

header=${headers[0]#include/}
mkdir "$work/renamed"
cp -a Makefile include src .build-default "$NAME" "$work/renamed"
(
	cd "$work/renamed"
	mv "include/$header" include/libft/renamed.h
	grep -rlF "\"$header\"" include src | xargs -r sed -i "s,\"$header\",\"libft/renamed.h\","
	make -j"$(nproc)" > /dev/null
) || ko "make fails after renaming include/$header"

build debug || fatal "make debug failed"
! make -q all || ko "make all keeps the debug $NAME"

touch "$marker"
build re || fatal "make re failed"
[[ "$NAME" -nt "$marker" ]] || ko "re did not rebuild $NAME"
[[ -z "$(objs -not -newer "$marker")" ]] || ko "re did not recompile every object"

finish "rules, flags, relink, dependencies and cleaning"
