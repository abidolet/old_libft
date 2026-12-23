#!/usr/bin/env bash
# shellcheck source=log.sh
source "$(dirname "$0")/log.sh"
cd "$(dirname "$0")/.."

suite=$1
shift
reports=$PWD/build/reports
rm -rf "$reports"
mkdir -p "$reports"

export ASAN_OPTIONS="log_path=$reports/sanitizer"
export UBSAN_OPTIONS="log_path=$reports/sanitizer:print_stacktrace=1"
tests=0
"./$suite" || tests=$?
[[ $tests -le 1 ]] || ko "tests could not run with ASan and UBSan"
for report in "$reports"/sanitizer*; do
	[[ -e "$report" ]] || continue
	if [[ $tests -eq 1 ]] && ! grep -qE "ERROR: AddressSanitizer|runtime error:" "$report"; then
		continue
	fi
	cat "$report" >&2
	ko "sanitizer report: $report"
done
unset ASAN_OPTIONS UBSAN_OPTIONS
[[ $tests -eq 0 ]] || finish "no invalid access, but leaks and failing calls wait for every test to pass"

for breaker in "$@"; do
	call=$(basename "$breaker" _breaker)
	name=$(basename "$(dirname "$breaker")")
	logs=$reports/$name/$call
	echo "$name: $call"
	if ! build/malloc_breaker/malloc_breaker.sh --fail "$call" --timeout 30 \
		--log-dir "$logs" -- "$breaker"; then
		find "$logs" -type f -exec cat {} + >&2
		ko "$name does not survive a failing $call"
	fi
done

finish "no memory error"
