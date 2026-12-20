#!/usr/bin/env bash
# shellcheck source=log.sh
source "$(dirname "$0")/log.sh"
cd "$(dirname "$0")/../.."

version=${1:-}

fatal()
{
	ko "$@"
	exit 1
}

[[ "$version" =~ ^(0|[1-9][0-9]*)(\.(0|[1-9][0-9]*)){2}$ ]] || fatal "usage: release.sh X.Y.Z"
releases=$(git ls-remote --tags --refs origin '[0-9]*' | sed 's,.*/,,' | sort -V)
latest=$(tail -n 1 <<< "$releases")
! grep -qxF "$version" <<< "$releases" || fatal "release $version already exists, latest is $latest"
[[ "$(printf '%s\n' "$latest" "$version" | sort -V | tail -n 1)" == "$version" ]] \
	|| fatal "release $version is lower than the latest, $latest"

git fetch -q origin main
git push -q origin "FETCH_HEAD:refs/tags/$version"
ok "release $version tagged on main: $(git log -1 --format='%h %s' FETCH_HEAD)"
