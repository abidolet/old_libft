CHECKS := norm tidy analyzer cppcheck makefile symbols test memory scripts

PRETTY ?= 1

BUILD := build
LOGS := $(BUILD)/logs
BREAKER := $(BUILD)/malloc_breaker
BREAKER_URL := https://github.com/abidolet/malloc_breaker.git

CC := cc
CPPFLAGS += -I../include -MMD -MP
CFLAGS := -Wall -Wextra -Werror -g
SANITIZE := -fsanitize=address,undefined -fno-omit-frame-pointer

SRCS := $(shell find ../src -name '*.c')
HDRS := $(shell find ../include ../src -name '*.h')
TESTS := $(wildcard *.c)
BREAKER_SRCS := $(wildcard breakers/*/*_breaker.c)
BREAKERS := $(BREAKER_SRCS:%.c=$(BUILD)/normal/%)

SRC_OBJS := $(SRCS:../%.c=%.o)
OBJS := $(SRC_OBJS) $(TESTS:%.c=tests/%.o)

GCC_WARNINGS := -Wall -Wextra -Werror -Wpedantic -Wshadow -Wstrict-prototypes \
	-Wold-style-definition -Wformat=2 -Wvla -Wcast-qual -Wcast-align -Wpointer-arith -Wundef \
	-Wwrite-strings -Wdouble-promotion

RESET := \033[0m
GRAY := \033[90m
RED := \033[31m
GREEN := \033[32m
BLUE := \033[34m

say = printf "$(GRAY)$(1): $(BLUE)%s$(RESET)\n" "$(2)"

ifeq ($(PRETTY), 1)
.SILENT:
MAKEFLAGS += --no-print-directory
CFLAGS += -fdiagnostics-color=always
GCC_WARNINGS += -fdiagnostics-color=always
TIDY_FLAGS := --use-color
endif

all: $(CHECKS:%=report-%)
	scripts/summary.sh $(LOGS) $(CHECKS)

$(CHECKS:%=report-%): report-%: | $(addprefix $(BUILD)/normal/,$(SRC_OBJS))
	mkdir -p $(LOGS)
	if $(MAKE) $* > $(LOGS)/$*.log 2>&1; then \
		echo 0 > $(LOGS)/$*.status; \
		printf "$(GREEN)[OK]$(RESET) $*\n"; \
	else \
		echo 1 > $(LOGS)/$*.status; \
		printf "$(RED)[KO]$(RESET) $*\n"; \
	fi

report-memory: report-test

help:
	@echo "make <check>   run one check: $(CHECKS)"
	@echo "make           run every check and report all failures (accepts -j)"
	@echo "make clean     remove tests/$(BUILD)"
	@echo "PRETTY=0       show the commands, without colors"

clean:
	rm -rf $(BUILD)

norm:
	norminette ../src ../include

tidy:
	@$(call say,clang-tidy,$(SRCS))
	clang-tidy --quiet $(TIDY_FLAGS) $(SRCS) -- -I../include -Wall -Wextra \
		-Wmissing-prototypes -Wunreachable-code-aggressive -Wunused-macros

analyzer:
	@status=0; \
	for file in $(SRCS); do \
		$(call say,gcc -fanalyzer,$$file); \
		gcc -O2 -fanalyzer $(GCC_WARNINGS) -I../include -c -o /dev/null $$file || status=1; \
	done; \
	$(call say,headers alone,$(HDRS)); \
	gcc $(GCC_WARNINGS) -I../include -fsyntax-only -x c $(HDRS) || status=1; \
	exit $$status

cppcheck:
	@$(call say,cppcheck,src tests)
	cd .. && cppcheck --quiet --error-exitcode=1 --check-level=exhaustive \
		--enable=warning,performance,portability \
		'-DTest(suite,name,...)=void suite##_##name(void)' \
		--suppress=missingInclude -Iinclude src $(addprefix tests/,$(TESTS) $(BREAKER_SRCS))

makefile symbols: | $(BUILD)
	flock $(BUILD)/archive.lock scripts/$@.sh

test: $(BUILD)/normal/run
	./$<

memory: $(BUILD)/sanitize/run $(BREAKERS) | $(BREAKER)
	scripts/memory.sh $^

scripts:
	@$(call say,shellcheck and actionlint,scripts and workflows)
	@status=0; \
	shellcheck -x -P SCRIPTDIR scripts/*.sh || status=1; \
	(cd .. && actionlint) || status=1; \
	exit $$status

$(BUILD):
	mkdir -p $@

$(BREAKER): | $(BUILD)
	git clone --quiet --depth 1 --branch main $(BREAKER_URL) $@

$(BUILD)/sanitize/run: CFLAGS += $(SANITIZE)

$(BUILD)/normal/run $(BUILD)/sanitize/run: $(BUILD)/%/run: $(addprefix $(BUILD)/%/,$(OBJS))
	@$(call say,linking,$@)
	$(CC) $(CFLAGS) $(LDFLAGS) -o $@ $^ -lcriterion

$(BREAKERS): $(BUILD)/normal/%: %.c $(addprefix $(BUILD)/normal/,$(SRC_OBJS))
	@mkdir -p $(@D)
	@$(call say,compiling,$<)
	$(CC) $(CPPFLAGS) $(CFLAGS) -o $@ $(filter %.c %.o,$^)

define compile
$(BUILD)/$(1)/src/%.o: ../src/%.c Makefile
	@mkdir -p $$(@D)
	@$$(call say,compiling ($(1)),$$<)
	$$(CC) $$(CPPFLAGS) $$(CFLAGS) -c -o $$@ $$<

$(BUILD)/$(1)/tests/%.o: %.c Makefile
	@mkdir -p $$(@D)
	@$$(call say,compiling ($(1)),$$<)
	$$(CC) $$(CPPFLAGS) $$(CFLAGS) -c -o $$@ $$<
endef
$(foreach variant,normal sanitize,$(eval $(call compile,$(variant))))

.PHONY: help all clean $(CHECKS) $(CHECKS:%=report-%)

-include $(shell find $(BUILD) -name '*.d' 2>/dev/null)
