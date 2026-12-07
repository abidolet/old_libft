#!/usr/bin/env bash

RED=$'\033[0;31m'
GREEN=$'\033[0;32m'
BLUE=$'\033[0;34m'
RESET=$'\033[0m'

ko()
{
	echo "${RED}[KO] $*${RESET}" >&2
	exit 1
}

ok()
{
	echo "${GREEN}[OK] $*${RESET}"
}

set -euo pipefail

version=${BRANCH#release/}
regex='^(0|[1-9][0-9]*)\.(0|[1-9][0-9]*)\.(0|[1-9][0-9]*)$'

if ! [[ "$version" =~ $regex ]]; then
	ko "invalid release branch: $BRANCH (expected release/X.Y.Z)"
fi
tag="v$version"
ok "version $version"

git fetch -q origin develop main --tags

if git rev-parse -q --verify "refs/tags/$tag" >/dev/null 2>&1; then
	ko "tag $tag already exists"
fi
ok "tag $tag is free"

last=$(git tag -l 'v*' --sort=v:refname | tail -1)
highest=$(printf '%s\n' "$last" "$tag" | sort -V | tail -1)
if [[ "$highest" != "$tag" ]]; then
	ko "$tag is not greater than $last"
fi
ok "no downgrade (last: ${last:-none})"

src=$(git rev-parse HEAD)
if ! git merge-base --is-ancestor "$src" origin/develop; then
	ko "$BRANCH contains commits not on develop"
fi
ok "source $src is on develop"

work=$(mktemp -d)
git worktree add -q --detach "$work" origin/main
cd "$work"
git rm -rq --ignore-unmatch .
git restore --source="$src" --staged --worktree -- Makefile srcs includes README.md \
	|| ko "missing deliverable in $src"

git -c user.name="github-actions[bot]" \
	-c user.email="41898282+github-actions[bot]@users.noreply.github.com" \
	commit -q --allow-empty -m "chore(release): $tag" -m "source: $src"
git tag "$tag"

git push -q --atomic origin HEAD:refs/heads/main "$tag"
ok "released $tag"
