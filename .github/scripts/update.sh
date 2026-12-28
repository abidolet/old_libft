#!/usr/bin/env bash
# shellcheck source=log.sh
source "$(dirname "$0")/log.sh"
cd "$(dirname "$0")/../.."

HEAD_BRANCH=libft/update
TRIES=${TRIES:-12}
DELAY=${DELAY:-10}
repo=$1
version=$GITHUB_REF_NAME
work=$(mktemp -d)
trap 'rm -rf "$work"' EXIT

fatal()
{
	ko "$repo: $*"
	exit 1
}

ci_state()
{
	gh api "repos/$repo/actions/runs?head_sha=$1&per_page=100" --jq '[.workflow_runs[]
		| if .status == "completed" then .conclusion else "pending" end]
		| if length == 0 then "none"
		elif any(. == "pending") then "pending"
		elif all(. == "success" or . == "skipped") and any(. == "success") then "success"
		else "failure" end'
}

gh repo clone "$repo" "$work" -- -q --depth 1
base=$(git config -f "$work/.github/libft" --default "$(git -C "$work" branch --show-current)" --get libft.branch)
path=$(git config -f "$work/.github/libft" --default libft --get libft.path)
[[ ! "/$path/" =~ /(\.\.?|\.git|\.github)?/ ]] || fatal "invalid libft.path: $path"
git -C "$work" fetch -q --depth 1 origin "$base" || fatal "no branch $base"
git -C "$work" checkout -q -B "$HEAD_BRANCH" FETCH_HEAD
action=update
[[ -e "$work/$path" ]] || action=add
[[ $action == add || -f "$work/$path/Makefile" ]] || fatal "$path on $base is not a libft, set libft.path in .github/libft"

rm -rf "${work:?}/$path"
mkdir -p "$work/$path"
git archive HEAD Makefile include src | tar -x -C "$work/$path"
git -C "$work" add -A -f -- "$path"
if git -C "$work" diff --cached --quiet; then
	finish "$repo: already up to date"
fi
git -C "$work" -c user.name='libft[bot]' -c user.email='libft[bot]@users.noreply.github.com' \
	commit -q -m "chore(libft): $action $version"
git -C "$work" push -q --force origin "$HEAD_BRANCH"
sha=$(git -C "$work" rev-parse HEAD)

url=$(gh pr list -R "$repo" --head "$HEAD_BRANCH" --base "$base" --json url --jq '.[].url')
if [[ -z "$url" ]]; then
	url=$(gh pr create -R "$repo" --head "$HEAD_BRANCH" --base "$base" --title "chore(libft): $action libft" \
		--body "Copy of https://github.com/$GITHUB_REPOSITORY in \`$path\`. The first one is merged by hand, the next ones once the CI passes.")
fi
[[ $action == update ]] || finish "$repo: no libft yet, merge the first pull request yourself: $url"
grep -rqsE 'pull_request|push' "$work/.github/workflows" || finish "$repo: no CI, merge the pull request yourself: $url"

for ((tries = 0; tries < TRIES; )); do
	state=$(ci_state "$sha")
	case $state in
		success)
			gh pr merge "$url" -R "$repo" --squash --delete-branch --match-head-commit "$sha" \
				--subject "chore(libft): $action $version" \
				|| fatal "CI passed but the merge was refused: $url"
			finish "$repo: updated to $version"
			;;
		failure) fatal "CI failed, not merged: $url" ;;
		none) tries=$((tries + 1)) ;;
	esac
	sleep "$DELAY"
done
fatal "no CI ran, not merged: $url"
