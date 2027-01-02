#!/usr/bin/env bash
# shellcheck disable=SC2016
set -euo pipefail

# shellcheck source=calls.sh
source "$(dirname "$0")/calls.sh"

export LIB=$1 PLAIN=$2 COVERED=$3
export MALLOC_BREAKER_CALLS=malloc,read,write
shift 3
ulimit -c 0

fail_each_call()
{
	local count=$COVERED/$1.count i

	export MALLOC_BREAKER_TARGET=${1##*/}
	LD_PRELOAD=$LIB MALLOC_FAIL_AT='' MALLOC_COUNT_FILE=$count "$PLAIN/$1" || true
	for ((i = 1; i <= $(< "$count"); i++)); do
		LD_PRELOAD=$LIB MALLOC_FAIL_AT=$i timeout 10 "$COVERED/$1" || true
	done
}
export -f fail_each_call

mapfile -t objects < <(find "$PLAIN/src" -name '*.o')
breakable=$(for call in "${BREAKABLE[@]}"; do callers "$call" "${objects[@]}"; done)
for test in "$@"; do
	if grep -qx "$(basename "$test" .test)" <<< "$breakable"; then
		echo "$test"
	fi
done | xargs -P "$(nproc)" -I {} bash -ec 'fail_each_call "$1"' _ {} > /dev/null 2>&1
