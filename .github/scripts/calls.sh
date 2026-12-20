#!/usr/bin/env bash
# shellcheck disable=SC2034
BREAKABLE=(malloc read write)

callers()
{
	local call=$1

	shift
	nm -A -g -P "$@" | awk -v call="$call" '
		$3 ~ /^[TW]$/ { owner[$2] = $1 }
		$3 == "U" { user[++n] = $1; used[n] = $2 }
		END {
			do {
				changed = 0
				for (i = 1; i <= n; i++)
					if (!(user[i] in reach) && (used[i] == call || owner[used[i]] in reach))
						changed = reach[user[i]] = 1
			} while (changed)
			for (name in owner)
				if (owner[name] in reach)
					print name
		}'
}
