#!/usr/bin/env bash
# shellcheck disable=SC2016,SC2329
# shellcheck source=log.sh
source "$(dirname "$0")/log.sh"
# shellcheck source=calls.sh
source "$(dirname "$0")/calls.sh"
cd "$(dirname "$0")/.."

compiled=$1
suite=$2
shift 2
total=$((compiled + $# + 1))
reports=$PWD/.build/reports
rm -rf "$reports"
mkdir -p "$reports"

export ASAN_OPTIONS="log_path=$reports/sanitizer:print_legend=0"
export UBSAN_OPTIONS="log_path=$reports/sanitizer:print_stacktrace=1"
"./$suite" > "$reports/tests.log" 2>&1 &
suite_pid=$!
unset ASAN_OPTIONS UBSAN_OPTIONS DEBUGINFOD_URLS

declare -A calls
mapfile -t objects < <(find .build/memory/src -name '*.o')
for call in "${BREAKABLE[@]}"; do
	while IFS= read -r name; do
		calls[$name]+=${calls[$name]:+,}$call
	done < <(callers "$call" "${objects[@]}")
done

check_memory()
{
	local fail=$1 name logs

	name=$(basename "$(dirname "$2")")
	logs=$reports/$name
	mkdir -p "$logs"
	if ! .build/malloc_breaker/malloc_breaker.sh --fail "$fail" -j 4 --timeout 30 \
		--log-dir "$logs" -- "$2" > "$logs.log" 2>&1; then
		cat "$logs.log" >&2
		find "$logs" -type f -exec cat {} + >&2
		ko "$name does not survive a failing ${fail//,/ or }"
		return 1
	fi
	echo "$name: $fail"
}
export -f check_memory ko
export reports

break_calls()
(
	for test in "$@"; do
		name=$(basename "$(dirname "$test")")
		if [[ -z "${calls[$name]:-}" ]]; then
			ko "useless memory test, $name calls none of ${BREAKABLE[*]}"
			continue
		fi
		printf '%s\0%s\0' "${calls[$name]}" "$test"
	done > "$reports/list"
	xargs -0 -r -n 2 -P "$(nproc)" bash -c 'check_memory "$1" "$2"' _ < "$reports/list" \
		| scripts/steps.sh "$total" "$compiled" || status=1
	exit "$status"
)

broken=0
break_calls "$@" 2> "$reports/breaker.log" || broken=$?

tests=0
wait "$suite_pid" || tests=$?
scripts/steps.sh "$total" $((total - 1)) <<< "$suite"
if [[ $tests -gt 1 ]]; then
	cat "$reports/tests.log" >&2
	ko "tests could not run with ASan and UBSan"
fi
for report in "$reports"/sanitizer*; do
	[[ -e "$report" ]] || continue
	if [[ $tests -eq 1 ]] && ! grep -qE "ERROR: AddressSanitizer|runtime error:" "$report"; then
		continue
	fi
	cat "$report" >&2
	ko "sanitizer report: $report"
done
[[ $tests -eq 0 ]] || finish "no invalid access, but leaks and failing calls wait for every test to pass (see $reports/tests.log)"

cat "$reports/breaker.log" >&2
[[ $broken -eq 0 ]] || status=1
finish "no memory error"
