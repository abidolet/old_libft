#!/usr/bin/env bash
awk -v total="$1" -v done="${2:-0}" 'ENVIRON["PROGRESS"] {
	printf "[%d/%d] %s\n", done + NR, total, $0
	fflush()
}'
