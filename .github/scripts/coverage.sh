#!/usr/bin/env bash
# shellcheck disable=SC2016
set -euo pipefail

export LIB=$1 PLAIN=$2 COVERED=$3
export MALLOC_BREAKER_TARGET=memory.test MALLOC_BREAKER_CALLS=malloc,read,write
shift 3
ulimit -c 0

fail_each_call()
{
	local count=$COVERED/$1.count i

	LD_PRELOAD=$LIB MALLOC_FAIL_AT='' MALLOC_COUNT_FILE=$count "$PLAIN/$1"
	for ((i = 1; i <= $(< "$count"); i++)); do
		LD_PRELOAD=$LIB MALLOC_FAIL_AT=$i "$COVERED/$1" || true
	done
}
export -f fail_each_call

printf '%s\n' "$@" | xargs -P "$(nproc)" -I {} bash -ec 'fail_each_call "$1"' _ {} > /dev/null 2>&1
