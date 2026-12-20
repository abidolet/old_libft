#!/usr/bin/env bash
# shellcheck source=log.sh
source "$(dirname "$0")/log.sh"

start=${1/[.,]/}
logs=$2
shift 2
failed=()
for check in "$@"; do
	[[ "$(< "$logs/$check.status")" != 0 ]] || continue
	failed+=("$check")
	printf '\n\033[1;31m━━━━━━━━━━ %s ━━━━━━━━━━\033[0m\n\n' "$check"
	grep -vE '^make\[[0-9]+\]: (\*\*\* \[|Entering|Leaving)|: OK!$|^\[[0-9]+/[0-9]+\]' "$logs/$check.log" || true
done

echo
[[ ${#failed[@]} -eq 0 ]] || ko "${#failed[@]}/$# checks failed: ${failed[*]}"
elapsed=$(((${EPOCHREALTIME/[.,]/} - start + 5000) / 10000))
finish "Finished in $(printf '%d.%02ds' $((elapsed / 100)) $((elapsed % 100)))"
