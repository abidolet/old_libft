#!/usr/bin/env bash
# shellcheck source=log.sh
source "$(dirname "$0")/log.sh"

logs=$1
shift
failed=()
for check in "$@"; do
	[[ "$(< "$logs/$check.status")" -ne 0 ]] || continue
	failed+=("$check")
	printf '\n\033[1;31m━━━━━━━━━━ %s ━━━━━━━━━━\033[0m\n\n' "$check"
	grep -v '^make\[' "$logs/$check.log" || true
done

echo
[[ ${#failed[@]} -eq 0 ]] || ko "${#failed[@]}/$# checks failed: ${failed[*]}"
finish "all $# checks passed"
