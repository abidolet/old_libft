CHECKS := norm doc tidy includes analyzer cppcheck makefile symbols test memory coverage scripts

PRETTY ?= 1
ifeq ($(PRETTY), 1)
MAKEFLAGS += --no-print-directory
endif
JOBS := $(shell nproc)
ifeq ($(filter -j%,$(MAKEFLAGS)),)
MAKEFLAGS += -j$(JOBS)
endif

SHELL := bash
.SHELLFLAGS := -o pipefail -c

BUILD := .build
LOGS := $(BUILD)/logs
BREAKER := $(BUILD)/malloc_breaker
BREAKER_URL := https://github.com/abidolet/malloc_breaker.git

CC := cc
CPPFLAGS += -I../include -MMD -MP
CFLAGS := -Wall -Wextra -Werror -g
SANITIZE := -fsanitize=address,undefined -fno-omit-frame-pointer

FUNCTIONS :=	ft_strdup	\
				ft_strlen	\

MEMORY :=		ft_strdup	\

HEADERS :=		libft.h		\
				mem/mem.h	\
				str/str.h	\

SCRIPTS :=		calls.sh	\
				coverage.sh	\
				defects.sh	\
				includes.sh	\
				log.sh		\
				makefile.sh	\
				memory.sh	\
				progress.sh	\
				release.sh	\
				steps.sh	\
				summary.sh	\
				symbols.sh	\
				table.sh	\
				update.sh	\

SRCS := $(FUNCTIONS:%=../src/%.c)
HDRS := $(HEADERS:%=../include/%)
TESTS := $(FUNCTIONS:%=../.github/tests/%/test.c)
MEMORY_SRCS := $(MEMORY:%=../.github/tests/%/memory.test.c)
MEMORY_TESTS := $(MEMORY_SRCS:../%.c=$(BUILD)/memory/%)

SRC_OBJS := $(SRCS:../%.c=%.o)
OBJS := $(SRC_OBJS) $(TESTS:../%.c=%.o)

NORM_IGNORED := MACRO_FUNC_FORBIDDEN|PREPROC_CONSTANT|Invalid macro function definition

GCC_WARNINGS := -Wall -Wextra -Werror -Wpedantic -Wshadow -Wstrict-prototypes \
	-Wold-style-definition -Wformat=2 -Wvla -Wcast-align -Wpointer-arith -Wundef \
	-Wwrite-strings -Wdouble-promotion

ifeq ($(PRETTY), 1)
.SILENT:
CFLAGS += -fdiagnostics-color=always
GCC_WARNINGS += -fdiagnostics-color=always
TIDY_FLAGS := --use-color
endif

all:
	start=$$EPOCHREALTIME; \
	MAKE="$(MAKE)" PRETTY=$(PRETTY) scripts/progress.sh $(LOGS) $(CHECKS) && \
	scripts/summary.sh $$start $(LOGS) $(CHECKS)

$(CHECKS:%=report-%): report-%:
	if $(MAKE) $* PROGRESS=1 > $(LOGS)/$*.log 2>&1; then \
		echo 0 > $(LOGS)/$*.status; \
	else \
		echo 1 > $(LOGS)/$*.status; \
	fi

report-coverage: | report-memory

help:
	@echo "make <check>   run one check: $(CHECKS)"
	@echo "make           run every check and report all failures (accepts -j)"
	@echo "make coverage  fail if a line is never reached, unless its function has a disabled test"
	@echo "make clean     remove .github/$(BUILD)"
	@echo "PRETTY=0       show the commands, without colors"

list:
	@printf '%s\n' $(patsubst ../%,%,$(SRCS) $(HDRS) $(TESTS) $(MEMORY_SRCS)) $(SCRIPTS:%=.github/scripts/%)

clean:
	rm -rf $(BUILD)

norm:
	{ printf '%s\n' $(SRCS) $(HDRS) | xargs -n 16 -P 8 norminette || true; } | awk \
		'/: (OK|Error)!$$/ { file = $$0; seen++; \
			if (ENVIRON["PROGRESS"]) print "[" seen "/$(words $(SRCS) $(HDRS))] " file; fflush() } \
		/^Error: / && !/$(NORM_IGNORED)/ { print file; print; bad = 1 } \
		END { exit bad || seen != $(words $(SRCS) $(HDRS)) }'
	! grep -nE '^[[:space:]]*#[[:space:]]*define' $(SRCS)

doc: | $(BUILD)
	doxygen | sed -un 's|^Parsing file \(/.*\)\.\.\.$$|\1|p' | scripts/steps.sh $(words $(SRCS))

tidy:
	printf '%s\n' $(SRCS) | xargs -n 4 -P $(JOBS) sh -c ' \
		output=$$(clang-tidy --quiet --config-file=.clang-tidy $(TIDY_FLAGS) "$$@" -- -I../include -Wall -Wextra \
			-Wmissing-prototypes -Wunreachable-code-aggressive -Wunused-macros 2>&1); \
		status=$$?; [ $$status -eq 0 ] || echo "$$output"; \
		printf "%s\n" "$$@" >&3; exit $$status' _ 3> >(scripts/steps.sh $(words $(SRCS)))

includes:
	scripts/includes.sh

analyzer:
	status=0; \
	printf '%s\n' $(SRCS) | xargs -n 1 -P $(JOBS) sh -c ' \
		gcc -O2 -fanalyzer $(GCC_WARNINGS) -I../include -c -o /dev/null $$1; \
		status=$$?; echo $$1 >&3; exit $$status' _ 3> >(scripts/steps.sh $(words $(SRCS))) || status=1; \
	gcc $(filter-out -Wpedantic,$(GCC_WARNINGS)) -I../include -fsyntax-only -x c $(HDRS) || status=1; \
	exit $$status

cppcheck:
	cd .. && cppcheck --error-exitcode=1 --check-level=exhaustive \
		--enable=warning,performance,portability \
		'-DTest(suite,name,...)=void suite##_##name(void)' \
		--suppress=missingInclude '--suppress=*OutOfMemory:.github/tests/*' -Iinclude src $(patsubst ../%,%,$(TESTS) $(MEMORY_SRCS)) \
		| awk '/^Checking / { file = $$2 } \
			/files checked/ && ENVIRON["PROGRESS"] { print "[" $$1 "] " file; fflush() }'

makefile symbols: | $(BUILD)
	scripts/$@.sh

test-binaries: $(BUILD)/normal/run

memory-binaries: $(BUILD)/sanitize/run $(MEMORY_TESTS)

test:
	n=$$($(MAKE) -n PROGRESS=1 $@-binaries | grep -c '^echo \.\./'); \
	total=$$((n + $$(grep -h '^Test(' $(TESTS) | grep -vc 'disabled = true'))); \
	$(MAKE) PROGRESS=1 $@-binaries | scripts/steps.sh $$total && \
	$(BUILD)/normal/run --verbose 2>&1 | awk -v n=$$n -v total=$$total \
		'/^\[(PASS|FAIL)\]/ && ENVIRON["PROGRESS"] { print "[" ++n "/" total "] " $$2; fflush() } \
		!/RUN|PASS|Running/'

memory: | $(BREAKER)
	n=$$($(MAKE) -n PROGRESS=1 $@-binaries | grep -c '^echo \.\./'); \
	$(MAKE) PROGRESS=1 $@-binaries | scripts/steps.sh $$((n + $(words $(MEMORY_TESTS)) + 1)) && \
	scripts/memory.sh $$n $(BUILD)/sanitize/run $(MEMORY_TESTS)

coverage: $(MEMORY_TESTS) $(BREAKER)/libmalloc_breaker.so
	rm -rf $(BUILD)/coverage
	$(MAKE) test BUILD=$(BUILD)/coverage CFLAGS="-g -O0 --coverage" 2>&1 \
		| tee $(BUILD)/coverage.log | sed -un '/^\[[0-9]*\/[0-9]*\]/p' \
		|| { cat $(BUILD)/coverage.log; exit 1; }
	mkdir $(BUILD)/coverage/memory
	ln -s ../normal/src $(BUILD)/coverage/memory/src
	$(MAKE) $(MEMORY_TESTS:$(BUILD)/%=$(BUILD)/coverage/%) BUILD=$(BUILD)/coverage CFLAGS="-g -O0 --coverage" > /dev/null
	scripts/coverage.sh $(abspath $(BREAKER)/libmalloc_breaker.so $(BUILD)/memory $(BUILD)/coverage/memory) \
		$(MEMORY_TESTS:$(BUILD)/memory/%=%)
	gcov -t $(SRC_OBJS:%.o=$(BUILD)/coverage/normal/%.gcda) | PRETTY=$(PRETTY) scripts/table.sh \
		$(BUILD)/coverage.log "$$(grep -l 'disabled = true' $(TESTS) | xargs)"

scripts:
	status=0; \
	for file in $(SCRIPTS:%=scripts/%); do \
		shellcheck -x -P SCRIPTDIR $$file || status=1; \
		echo $$file >&3; \
	done 3> >(scripts/steps.sh $(words $(SCRIPTS))); \
	(cd .. && actionlint) || status=1; \
	exit $$status

$(BUILD):
	mkdir -p $@

$(BREAKER): | $(BUILD)
	git clone --quiet --depth 1 --branch main $(BREAKER_URL) $@

$(BREAKER)/libmalloc_breaker.so: | $(BREAKER)
	$(CC) -shared -fPIC -O2 -o $@ $(BREAKER)/malloc_breaker.c -ldl

$(BUILD)/sanitize/run: CFLAGS += $(SANITIZE)

$(BUILD)/normal/run $(BUILD)/sanitize/run: $(BUILD)/%/run: $(addprefix $(BUILD)/%/,$(OBJS))
	$(CC) $(CFLAGS) $(LDFLAGS) -o $@ $^ -lcriterion

$(MEMORY_TESTS): $(BUILD)/memory/%: ../%.c $(addprefix $(BUILD)/memory/,$(SRC_OBJS))
	@mkdir -p $(@D)
	$(CC) $(CPPFLAGS) -MF $@.d $(CFLAGS) -o $@ $< $(filter %.o,$^)
	$(if $(PROGRESS),echo $<)

define compile
$(BUILD)/$(1)/%.o: ../%.c Makefile
	@mkdir -p $$(@D)
	$$(CC) $$(CPPFLAGS) $$(CFLAGS) -c -o $$@ $$<
	$$(if $$(PROGRESS),echo $$<)
endef
$(foreach variant,normal sanitize memory,$(eval $(call compile,$(variant))))

.PHONY: help all clean list test-binaries memory-binaries $(CHECKS) $(CHECKS:%=report-%)

ifneq ($(filter test-binaries,$(MAKECMDGOALS)),)
-include $(OBJS:%.o=$(BUILD)/normal/%.d)
endif
ifneq ($(filter memory-binaries coverage,$(MAKECMDGOALS)),)
-include $(OBJS:%.o=$(BUILD)/sanitize/%.d) $(SRC_OBJS:%.o=$(BUILD)/memory/%.d) $(MEMORY_TESTS:%=%.d)
endif
