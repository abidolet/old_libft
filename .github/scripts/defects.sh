#!/usr/bin/env bash
# shellcheck disable=SC2016,SC2329

# shellcheck source=log.sh
source "$(dirname "$0")/log.sh"
cd "$(dirname "$0")/../.."

work=$(mktemp -d)
trap 'rm -rf "$work"' EXIT
unset MAKEFLAGS MFLAGS MAKELEVEL

add_function()
{
	{
		echo '#include <stdlib.h>'
		echo '#include <unistd.h>'
		echo '#include "str/str.h"'
		cat
	} > "src/$1.c"
	sed -i "s/^SRCS :=[[:space:]]*/&$1.c /" Makefile
	sed -i "s/^FUNCTIONS :=[[:space:]]*/&$1 /" .github/Makefile
	sed -i "s/^int.*ft_strlen.*/&\n$2;/" include/str/str.h
}

add_test()
{
	mkdir -p ".github/tests/$1"
	printf '#include <criterion/criterion.h>\n#include "libft.h"\nTest(%s, basic)\n{\n%s\n}\n' \
		"$1" "$2" > ".github/tests/$1/test.c"
}

add_memory_test()
{
	mkdir -p ".github/tests/$1"
	printf '#include <assert.h>\n#include <stdlib.h>\n#include "libft.h"\nint main(void)\n{\n%s\n}\n' \
		"$2" > ".github/tests/$1/memory.test.c"
	sed -i "s,^MEMORY :=[[:space:]]*,&$1 ," .github/Makefile
}

add_dup()
{
	add_function ft_dup 'char *ft_dup(char c)'
	add_test ft_dup $'\tchar *s = ft_dup(97);\n\tcr_assert_eq(s[0], 97);\n\tfree(s);'
	add_memory_test ft_dup $'\tchar *s = ft_dup(97);\n\tassert(!s || s[0] == 97);\n\tfree(s);'
}

healthy_dup()
{
	add_dup <<< 'char *ft_dup(char c) { char *s = malloc(2); if (!s) return (NULL); s[0] = c; s[1] = 0; return (s); }'
}

healthy_calls()
{
	healthy_dup
	add_function ft_put 'int ft_put(char c, int fd)' \
		<<< 'int ft_put(char c, int fd) { char *s = ft_dup(c); int n; if (!s) return (-1); n = (int)write(fd, s, 1); free(s); return (n); }'
	add_test ft_put $'\tcr_assert_eq(ft_put(10, 1), 1);'
	add_memory_test ft_put $'\tint n = ft_put(10, 1);\n\tassert(n == 1 || n == -1);'
	add_function ft_get 'int ft_get(int fd)' \
		<<< 'int ft_get(int fd) { char c; if (read(fd, &c, 1) != 1) return (-1); return (c); }'
	add_test ft_get $'\tcr_assert_eq(ft_get(-1), -1);'
	add_memory_test ft_get $'\tassert(ft_get(0) == -1);'
}

function_pointers()
{
	add_function ft_iter 'void ft_iter(char *s, void (*f)(unsigned int, char *))' \
		<<< 'void ft_iter(char *s, void (*f)(unsigned int, char *)) { f(0, s); }'
	add_test ft_iter $'\tcr_assert_not_null(ft_iter);'
	add_function ft_pick 'int (*ft_pick(void))(const char *)' \
		<<< 'int (*ft_pick(void))(const char *) { return (ft_strlen); }'
	add_test ft_pick $'\tcr_assert_eq(ft_pick()("ab"), 2);'
}

spaces() { sed -i 's/^\ti = 0;/    i = 0;/' src/ft_strlen.c; }
dead_code() { sed -i 's/^\treturn (i);/&\n\ti = 0;/' src/ft_strlen.c; }
useless_include() { sed -i 's/^# define MEM_H/&\n\n# include <stdio.h>/' include/mem/mem.h; }
local_define() { sed -i 's,^#include "str/str.h",&\n#define SIZE 1,' src/ft_strlen.c; }
double_include() { sed -i 's,^#include "str/str.h",&\n#include "mem/mem.h",' src/ft_strlen.c; }
macro_include() { sed -i 's/^# define STR_H/&\n\n# include <stdlib.h>\n\nsize_t ft_x(void);/' include/str/str.h; }
missing_include() { echo 'uint8_t ft_x(void);' >> include/str/str.h; }
never_called() { add_function ft_x 'int ft_x(void)' <<< 'int ft_x(void) { return (1); }'; }
relink() { sed -i 's/^all: .*/&\n\tar rcs $(NAME) $(OBJS)/' Makefile; }
wildcard_sources() { sed -i 's/^SRCS :=.*/SRCS := $(notdir $(wildcard src\/*.c))\nUNUSED := \\/' Makefile; }
not_listed() { never_called; sed -i 's/^FUNCTIONS :=.*ft_x /FUNCTIONS := /' .github/Makefile; }
no_deps() { sed -i 's/ -MD -MP//' Makefile; }
no_phony_headers() { sed -i 's/ -MP//' Makefile; }
leaked_macros() { sed -i 's/^# define LIBFT_H/&\n# define RED 1/' include/libft.h; }
no_definition() { sed -i 's/^int.*ft_strlen.*/&\nint ft_x(void);/' include/str/str.h; }
not_declared() { never_called; sed -i '/ft_x/d' include/str/str.h; }
not_compiled() { never_called; sed -i 's/ ft_x\.c//' Makefile; }
header_left_out() { echo 'int ft_strlen(const char *s);' > include/str/other.h; }
forbidden() { add_function ft_x 'void ft_x(int n)' <<< $'#include <stdio.h>\nvoid ft_x(int n) { printf("%d", n); }'; }
two_exports()
{
	never_called
	sed -i 's/^int ft_x(void);/&\nint ft_y(void);/' include/str/str.h
	echo 'int ft_y(void) { return (2); }' >> src/ft_x.c
}
no_memory_test() { healthy_calls; rm .github/tests/ft_put/memory.test.c; }
late_check()
{
	add_function ft_x 'int ft_x(const int *a)' \
		<<< 'int ft_x(const int *a) { int b = *a; if (!a) return (0); return (b); }'
}
wrong_dup()
{
	add_dup <<< 'char *ft_dup(char c) { char *s = malloc(2); if (!s) return (NULL); s[0] = (char)(c + 1); s[1] = 0; return (s); }'
}
wrong_result() { sed -i 's/return (i)/return (i + 1)/' src/ft_strlen.c; }
untested_line()
{
	add_function ft_x 'int ft_x(int n)' <<< $'int ft_x(int n)\n{\n\tif (n)\n\t\treturn (1);\n\treturn (0);\n}'
	add_test ft_x $'\tcr_assert_eq(ft_x(0), 0);'
}
unchecked() { add_dup <<< 'char *ft_dup(char c) { char *s = malloc(2); s[0] = c; s[1] = 0; return (s); }'; }
words_leaked()
{
	add_dup <<< 'char *ft_dup(char c) { char *a = malloc(2); char *b; if (!a) return (NULL); b = malloc(2); if (!b) return (NULL); free(b); a[0] = c; a[1] = 0; return (a); }'
}
double_free()
{
	add_dup <<< 'char *ft_dup(char c) { char *volatile s = malloc(2); char *t = malloc(2); if (s && t) { s[0] = c; s[1] = 0; free(t); return (s); } free(s); free(t); free(s); return (NULL); }'
}
test_leak()
{
	healthy_dup
	sed -i '/free(s);/d' .github/tests/ft_dup/test.c
}
bad_workflow() { sed -i 's/^    runs-on:/    run-on:/' .github/workflows/ci.yml; }

run_case()
{
	local defect=$1 check=$2 pattern=$3 dir=$work/$1.$2 rc=0

	cp -r "$work/base" "$dir"
	cd "$dir"
	"$defect"
	make -C .github -j1 PRETTY=0 "$check" > "$dir.log" 2>&1 || rc=$?
	if [[ -z "$pattern" ]]; then
		[[ $rc -eq 0 ]] && ok "$check accepts $defect" && return
	elif [[ $rc -ne 0 ]] && grep -qE -- "$pattern" "$dir.log"; then
		ok "$check rejects $defect"
		return
	fi
	ko "$check on $defect: exit code $rc, expected ${pattern:-success}"
	tail -n 30 "$dir.log" >&2
	exit 1
}

mkdir "$work/base"
git ls-files -z --cached --others --exclude-standard | tar -c --ignore-failed-read --null -T - | tar -x -C "$work/base"
git init -q "$work/base"
make -s -C "$work/base/.github" .build/malloc_breaker

pids=()
while read -r defect check pattern; do
	while (($(jobs -rp | wc -l) >= $(nproc))); do
		sleep 0.1
	done
	(run_case "$defect" "$check" "$pattern") < /dev/null &
	pids+=("$!")
done <<'CASES'
true norm
true doc
true tidy
true includes
true analyzer
true cppcheck
true makefile
healthy_calls symbols
function_pointers symbols
healthy_calls test
function_pointers test
healthy_calls memory
true coverage
true scripts
spaces norm SPACE_REPLACE_TAB|TOO_FEW_TAB
never_called doc ft_x.*is not documented
dead_code tidy unreachable-code
useless_include includes useless include: include/mem/mem.h
local_define norm ft_strlen.c:[0-9]+:#define SIZE
double_include includes useless include: src/ft_strlen.c.*mem.h
macro_include includes no function or type used from: include/str/str.h
missing_include analyzer unknown type name .uint8_t
late_check cppcheck nullPointerRedundantCheck
relink makefile relinks when nothing changed
wildcard_sources makefile wildcard in Makefile
not_listed makefile not listed in .github/Makefile: src/ft_x.c
no_deps makefile not rebuilt after a change in include/str/str.h
no_phony_headers makefile make fails after renaming include/
leaked_macros symbols does not compile with libft.h
no_definition symbols prototype without definition: ft_x
not_declared symbols exported but not in a header: ft_x
not_compiled symbols source missing from libft.a: ft_x
header_left_out symbols header missing from libft.h: include/str/other.h
forbidden symbols forbidden function: .*printf
never_called symbols missing test: .github/tests/ft_x/test.c
two_exports symbols several exported functions in one file.*: ft_x ft_y
no_memory_test symbols missing memory test: .github/tests/ft_put/memory.test.c
wrong_result test ft_strlen
wrong_dup test ft_dup
untested_line coverage src/ft_x.c:[0-9]+: return .1.
wrong_dup memory
unchecked memory ft_dup does not survive a failing malloc
words_leaked memory Memory leaks detected when malloc n°2
double_free memory Memory error detected when malloc n°2
test_leak memory LeakSanitizer
bad_workflow scripts run-on
CASES
for pid in "${pids[@]}"; do
	wait "$pid" || status=1
done
finish "every check accepts a healthy project and rejects its defects"
