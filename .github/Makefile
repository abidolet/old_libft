CHECKS := norm doc tidy includes analyzer cppcheck makefile symbols test memory scripts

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

ALGO :=			ft_binary_search	\
				ft_linear_search	\
				ft_qsort			\
				ft_reverse			\
				ft_rotate			\
				ft_swap				\
				ft_unique			\

FT_PRINTF :=	ft_pf_run				\
				ft_pf_room				\
				ft_pf_putch				\
				ft_pf_fill				\
				ft_pf_copy				\
				ft_pf_nbrlen			\
				ft_pf_has				\
				ft_pf_putdigits			\
				ft_pf_putnum			\
				ft_pf_put_padding		\
				ft_pf_puthex_flags		\
				ft_pf_putunbr_flags		\
				ft_pf_putnbr_flags		\
				ft_pf_putdouble_flags	\
				ft_pf_putstr_flags		\
				ft_pf_putptr_flags		\
				ft_pf_putchar_flags		\
				ft_pf_handle_length		\
				ft_pf_handle_type		\

IS :=			ft_isalnum	\
				ft_isalpha	\
				ft_isascii	\
				ft_isblank	\
				ft_iscntrl	\
				ft_isdigit	\
				ft_isgraph	\
				ft_islower	\
				ft_isprint	\
				ft_ispunct	\
				ft_isspace	\
				ft_isupper	\
				ft_isxdigit	\

LST :=			ft_lstadd_back	\
				ft_lstadd_front	\
				ft_lstclear		\
				ft_lstdelone	\
				ft_lstdestroy	\
				ft_lstiter		\
				ft_lstlast		\
				ft_lstmap		\
				ft_lstmerge		\
				ft_lstnew		\
				ft_lstremove_if	\
				ft_lstreverse	\
				ft_lstsize		\
				ft_lstsort		\

MAP :=			ft_mapat		\
				ft_mapclear		\
				ft_mapcontains	\
				ft_mapempty		\
				ft_maperase		\
				ft_mapfind		\
				ft_mapinsert	\
				ft_mapiter		\
				ft_mapnew		\
				ft_mapsize		\

MATH :=			ft_abs		\
				ft_cabs		\
				ft_cclamp	\
				ft_ceil		\
				ft_ceilf	\
				ft_clamp	\
				ft_cmax		\
				ft_cmin		\
				ft_dabs		\
				ft_dclamp	\
				ft_dmax		\
				ft_dmin		\
				ft_fabs		\
				ft_fclamp	\
				ft_floor	\
				ft_floorf	\
				ft_fmax		\
				ft_fmin		\
				ft_labs		\
				ft_lclamp	\
				ft_lmax		\
				ft_lmin		\
				ft_luclamp	\
				ft_lumax	\
				ft_lumin	\
				ft_max		\
				ft_min		\
				ft_round	\
				ft_roundf	\
				ft_sabs		\
				ft_sclamp	\
				ft_smax		\
				ft_smin		\
				ft_trunc	\
				ft_truncf	\
				ft_ucclamp	\
				ft_uclamp	\
				ft_ucmax	\
				ft_ucmin	\
				ft_umax		\
				ft_umin		\
				ft_usclamp	\
				ft_usmax	\
				ft_usmin	\
				ft_zdabs	\
				ft_zdclamp	\
				ft_zdmax	\
				ft_zdmin	\
				ft_zuclamp	\
				ft_zumax	\
				ft_zumin	\

MEM :=			ft_bzero	\
				ft_calloc	\
				ft_memchr	\
				ft_memcmp	\
				ft_memcpy	\
				ft_memmove	\
				ft_memset	\
				ft_realloc	\

NODE :=			ft_nodeis_leaf	\
				ft_nodeis_root	\
				ft_nodenew		\

PRINT :=		ft_asprintf		\
				ft_dprintf		\
				ft_log			\
				ft_printf		\
				ft_putchar_fd	\
				ft_putendl_fd	\
				ft_putnbr_fd	\
				ft_putstr_fd	\
				ft_snprintf		\
				ft_sprintf		\
				ft_vasprintf	\
				ft_vdprintf		\
				ft_vprintf		\
				ft_vsnprintf	\
				ft_vsprintf		\

RBN :=			ft_node_to_rbn			\
				ft_rbnattach			\
				ft_rbnclear				\
				ft_rbndel				\
				ft_rbndetach			\
				ft_rbnget_child			\
				ft_rbnget_color			\
				ft_rbnget_data			\
				ft_rbnget_grandparent	\
				ft_rbnget_left			\
				ft_rbnget_parent		\
				ft_rbnget_right			\
				ft_rbnget_sibling		\
				ft_rbnget_uncle			\
				ft_rbnis_black			\
				ft_rbnis_leaf			\
				ft_rbnis_left_child		\
				ft_rbnis_line			\
				ft_rbnis_nil			\
				ft_rbnis_red			\
				ft_rbnis_right_child	\
				ft_rbnis_root			\
				ft_rbnis_triangle		\
				ft_rbnmax				\
				ft_rbnmin				\
				ft_rbnnew				\
				ft_rbnnext				\
				ft_rbnrecolor			\
				ft_rbnreplace			\
				ft_rbnrotate_left		\
				ft_rbnrotate_right		\
				ft_rbnrotate			\
				ft_rbnset_color			\
				ft_rbnset_data			\
				ft_rbnset_left			\
				ft_rbnset_parent		\
				ft_rbnset_right			\

RBT :=			ft_rbtat			\
				ft_rbtclear			\
				ft_rbtdelete		\
				ft_rbtempty			\
				ft_rbterase			\
				ft_rbtfind			\
				ft_rbtfind_pos		\
				ft_rbtheight		\
				ft_rbtinit			\
				ft_rbtinsert		\
				ft_rbtiter			\
				ft_rbtmax			\
				ft_rbtmin			\
				ft_rbtnew			\
				ft_rbtsize			\
				ft_rbttransplant	\

READ :=			ft_checkextension	\
				ft_getdelim			\
				ft_getfile			\
				ft_getline			\
				ft_readfile			\
				get_next_line		\

SET :=			ft_setat		\
				ft_setback		\
				ft_setclear		\
				ft_setcontains	\
				ft_setempty		\
				ft_seterase		\
				ft_setfind		\
				ft_setfront		\
				ft_setinsert	\
				ft_setiter		\
				ft_setnew		\
				ft_setsize		\

STR :=			ft_split	\
				free_arr	\
				ft_strchr	\
				ft_strcmp	\
				ft_strcpy	\
				ft_strdup	\
				ft_striteri	\
				ft_strjoin	\
				ft_strlcat	\
				ft_strlcpy	\
				ft_strlen	\
				ft_strmapi	\
				ft_strncmp	\
				ft_strndup	\
				ft_strnjoin	\
				ft_strnstr	\
				ft_strrchr	\
				ft_strtrim	\
				ft_substr	\

TO :=			ft_atod			\
				ft_atof			\
				ft_atoi			\
				ft_atol			\
				ft_itoa			\
				ft_strtod		\
				ft_parse_num	\
				ft_scale		\
				ft_strtof		\
				ft_strtoi		\
				ft_strtol		\
				ft_tolower		\
				ft_toupper		\

VEC :=			ft_vecassign		\
				ft_vecat			\
				ft_vecback			\
				ft_vecclear			\
				ft_vecclone			\
				ft_vecempty			\
				ft_vecend			\
				ft_vecerase			\
				ft_vecfind_sorted	\
				ft_vecfind			\
				ft_vecfront			\
				ft_vecinit			\
				ft_vecinsert		\
				ft_veciter			\
				ft_vecmap			\
				ft_vecmerge			\
				ft_vecnew			\
				ft_vecpop_back		\
				ft_vecpush_back		\
				ft_vecremove_if		\
				ft_vecreserve		\
				ft_vecresize		\
				ft_vecreverse		\
				ft_vecrotate		\
				ft_vecshrink_to_fit	\
				ft_vecsize			\
				ft_vecsort			\
				ft_vecunique		\

MEMORY :=		lst/ft_lstmap			\
				lst/ft_lstnew			\
				map/ft_mapinsert		\
				map/ft_mapnew			\
				mem/ft_calloc			\
				mem/ft_realloc			\
				node/ft_nodenew			\
				print/ft_asprintf		\
				print/ft_dprintf		\
				print/ft_log			\
				print/ft_printf			\
				print/ft_putchar_fd		\
				print/ft_putendl_fd		\
				print/ft_putnbr_fd		\
				print/ft_putstr_fd		\
				print/ft_vasprintf		\
				print/ft_vdprintf		\
				print/ft_vprintf		\
				rbn/ft_rbnnew			\
				rbt/ft_rbtinsert		\
				rbt/ft_rbtnew			\
				read/ft_getdelim		\
				read/ft_getfile			\
				read/ft_getline			\
				read/ft_readfile		\
				read/get_next_line		\
				set/ft_setinsert		\
				set/ft_setnew			\
				str/ft_split			\
				str/ft_strdup			\
				str/ft_strjoin			\
				str/ft_strmapi			\
				str/ft_strndup			\
				str/ft_strnjoin			\
				str/ft_strtrim			\
				str/ft_substr			\
				to/ft_itoa				\
				vec/ft_vecassign		\
				vec/ft_vecclone			\
				vec/ft_vecinsert		\
				vec/ft_vecmap			\
				vec/ft_vecmerge			\
				vec/ft_vecnew			\
				vec/ft_vecpush_back		\
				vec/ft_vecreserve		\
				vec/ft_vecresize		\
				vec/ft_vecshrink_to_fit	\

HEADERS :=		libft.h				\
				libft/algo.h		\
				libft/colors.h		\
				libft/const.h		\
				libft/ft_printf.h	\
				libft/is.h			\
				libft/limits.h		\
				libft/lst.h			\
				libft/map.h			\
				libft/math.h		\
				libft/mem.h			\
				libft/node.h		\
				libft/print.h		\
				libft/rbn.h			\
				libft/rbt.h			\
				libft/read.h		\
				libft/set.h			\
				libft/str.h			\
				libft/to.h			\
				libft/vec.h			\

SCRIPTS :=		calls.sh	\
				coverage.sh	\
				defects.sh	\
				includes.sh	\
				log.sh		\
				makefile.sh	\
				memory.sh	\
				progress.sh	\
				steps.sh	\
				summary.sh	\
				symbols.sh	\
				table.sh	\

FUNCTIONS := $(ALGO:%=algo/%) \
	$(FT_PRINTF:%=ft_printf/%) \
	$(IS:%=is/%) \
	$(LST:%=lst/%) \
	$(MAP:%=map/%) \
	$(MATH:%=math/%) \
	$(MEM:%=mem/%) \
	$(NODE:%=node/%) \
	$(PRINT:%=print/%) \
	$(RBN:%=rbn/%) \
	$(RBT:%=rbt/%) \
	$(READ:%=read/%) \
	$(SET:%=set/%) \
	$(STR:%=str/%) \
	$(TO:%=to/%) \
	$(VEC:%=vec/%)

SRCS := $(patsubst %,../src/%.c,$(FUNCTIONS:to/ft_parse_num=to/ft_strtod_utils))
HDRS := $(HEADERS:%=../include/%)
TESTS := $(FUNCTIONS:%=../tests/%/test.c)
MEMORY_SRCS := $(MEMORY:%=../tests/%/memory.test.c)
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
		--suppress=missingInclude '--suppress=*OutOfMemory:tests/*' -Iinclude src $(patsubst ../%,%,$(TESTS) $(MEMORY_SRCS)) \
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
	$(MAKE) test BUILD=$(BUILD)/coverage CFLAGS="-g -O0 --coverage" > $(BUILD)/coverage.log 2>&1 \
		|| { cat $(BUILD)/coverage.log; exit 1; }
	mkdir $(BUILD)/coverage/memory
	ln -s ../normal/src $(BUILD)/coverage/memory/src
	$(MAKE) $(MEMORY_TESTS:$(BUILD)/%=$(BUILD)/coverage/%) BUILD=$(BUILD)/coverage CFLAGS="-g -O0 --coverage"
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

.PHONY: help all clean list coverage test-binaries memory-binaries $(CHECKS) $(CHECKS:%=report-%)

ifneq ($(filter test-binaries,$(MAKECMDGOALS)),)
-include $(OBJS:%.o=$(BUILD)/normal/%.d)
endif
ifneq ($(filter memory-binaries coverage,$(MAKECMDGOALS)),)
-include $(OBJS:%.o=$(BUILD)/sanitize/%.d) $(SRC_OBJS:%.o=$(BUILD)/memory/%.d) $(MEMORY_TESTS:%=%.d)
endif
