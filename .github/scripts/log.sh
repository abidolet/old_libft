#!/usr/bin/env bash
set -euo pipefail

status=0

ok()
{
	printf '\033[32m[OK]\033[0m %s\n' "$*"
}

ko()
{
	printf '\033[31m[KO]\033[0m %s\n' "$*" >&2
	status=1
}

compiled()
{
	awk '/compiling:/ { sub(/^\033\[[0-9]+m/, "", $2); print $2; fflush() }'
}

finish()
{
	[[ $status -ne 0 ]] || ok "$@"
	exit "$status"
}
