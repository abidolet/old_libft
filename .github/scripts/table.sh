#!/usr/bin/env bash
# shellcheck source=log.sh
source "$(dirname "$0")/log.sh"

tests=$1
disabled=$2

awk -F: -v disabled="$disabled" -v pretty="${PRETTY:-1}" '
	function paint(color, text) {
		return pretty == "0" ? text : "\033[" color "m" text "\033[0m"
	}
	function state(name) {
		return missing[name] ? 31 : skipped[name] ? 33 : 32
	}
	function dashes(n, out) {
		while (n-- > 0)
			out = out "-"
		return out
	}
	function border() {
		print dashes(width + 2) "|" dashes(9) "|" dashes(13) "|" dashes(20)
	}
	function row(name, text, bad) {
		bad = missing[name] + skipped[name]
		printf "%s | %s | %11s | %s\n", \
			paint(state(name), sprintf(" %-" width "s", text)), \
			paint(state(name), sprintf("%7.2f", (total[name] - bad) * 100 / total[name])), \
			(total[name] - bad) "/" total[name], paint(state(name), ranges[name])
	}
	function count(array) {
		array["all"]++
		array[module]++
		array[file]++
	}
	$3 == "Source" {
		file = substr($4, 4)
		module = file
		sub(/\/[^\/]*$/, "", module)
		sub(/^src\//, "", module)
		label[file] = file
		sub(/.*\//, "", label[file])
		if (!(module in nfiles))
			modules[++nmodules] = module
		files[module, ++nfiles[module]] = file
		if (length(label[file]) + 2 > width)
			width = length(label[file]) + 2
		test = "../.github/tests/" file
		sub(/\.c$/, ".test.c", test)
		skip = index(disabled, test)
		last = 0
		next
	}
	$1 ~ /^ *-$/ { next }
	{ count(total) }
	$1 ~ /#####/ {
		line = $2 + 0
		if (skip)
			count(skipped)
		else {
			count(missing)
			sub(/^[^:]*:[^:]*:[[:space:]]*/, "")
			details = details paint(31, file ":" line) ": " $0 "\n"
		}
		if (last && line == last + 1)
			sub(/(-[0-9]+)?$/, "-" line, ranges[file])
		else
			ranges[file] = ranges[file] (ranges[file] ? ", " : "") line
		last = line
	}
	END {
		if (!total["all"])
			exit 1
		border()
		printf " %-" width "s | %% Lines | %11s | Uncovered lines\n", "File", "Lines"
		border()
		row("all", "All files")
		for (i = 1; i <= nmodules; i++) {
			row(modules[i], modules[i])
			for (j = 1; j <= nfiles[modules[i]]; j++) {
				file = files[modules[i], j]
				if (skipped[file])
					ranges[file] = ranges[file] " (skipped)"
				if (missing[file] || skipped[file])
					row(file, "  " label[file])
			}
		}
		border()
		if (details)
			printf "\n%s", details
		exit missing["all"] > 0
	}' || ko "some lines are never reached by the tests"

echo
echo "Tests: $(grep -c '^\[SKIP\]' "$tests" || true) skipped, $(sed -n 's/^Tests: .*[ m]\([0-9]*\) passed.*/\1/p' "$tests") passed"
finish "every line is covered or skipped"
