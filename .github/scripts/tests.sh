#!/usr/bin/env bash
awk -v n="$1" -v total="$2" -v pretty="${PRETTY:-1}" '
	function paint(color, text) {
		return pretty == "0" ? text : "\033[" color "m" text "\033[0m"
	}
	function add(text, link) {
		link = at
		sub(/^\.\.\//, "", link)
		if (!(at in messages))
			places[++count] = at
		messages[at] = messages[at] "    " paint(36, link) ": " text "\n"
	}
	function frame(file, line, i, text) {
		for (i = 1; (getline text < file) > 0; i++) {
			if (i < line - 2 || i > line + 2)
				continue
			gsub(/\t/, "    ", text)
			print "    " (i == line ? paint("1;31", ">") : " ") paint(90, sprintf(" %3d | ", i)) text
		}
		close(file)
	}
	function title(name) {
		sub(/::/, " › ", name)
		return name
	}
	function report(name, i, place) {
		print (passed ? "\n" : "") paint("1;31", "[KO]") " " file[name]
		print "  " paint("1;31", "● " title(name)) "\n"
		for (i = 1; i <= count; i++) {
			split(places[i], place, /:/)
			print messages[places[i]]
			frame(place[1], place[2] + 0)
			print ""
		}
		split("", messages)
		count = 0
		at = ""
	}
	source == "files" { split($0, part, /[:(,) ]+/); file[part[3] "::" part[4]] = ".github/" part[1]; next }
	/^\[(PASS|FAIL)\]/ { sub(/:$/, "", $2) }
	/^\[(PASS|FAIL)\]/ && ENVIRON["PROGRESS"] { print "[" ++n "/" total "] " $2; fflush() }
	/^\[FAIL\]/ { report($2); passed = 0; next }
	/^\[PASS\]/ { print paint(32, "[OK]") " " file[$2] " " paint(90, "● " title($2) " " $3); passed = 1; next }
	/^\[----\] [^ ]+:[0-9]+: / {
		at = $2
		sub(/:$/, "", at)
		sub(/^\[----\] [^ ]+ /, "")
		if ($0 != "Assertion Failed")
			add($0)
		next
	}
	/^\[----\] *$/ || /^\[----\] Criterion v/ { next }
	at && /^\[----\]   / { sub(/^\[----\] +/, ""); add($0); next }
	/Synthesis:/ {
		gsub(/[^0-9 ]/, "")
		print (passed ? "\n" : "") "Tests: " ($3 ? paint("1;31", $3 " failed") ", " : "") paint("1;32", $2 " passed") ", " $1 " total"
		next
	}
	!/RUN|PASS|Running/' \
	source=files <(grep -r --include='*.test.c' '^Test(' tests) source=run -
