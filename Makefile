NAME := libft.a
PRETTY ?= 1

CC := cc
CFLAGS := -Wall -Wextra -Werror $(CWARNS) -Iinclude -MD -MP -DPRETTY=$(PRETTY)

VPATH := src/is

BUILD_DIR := .build

SRCS_IS :=	ft_isalnum.c	\
			ft_isalpha.c	\
			ft_isascii.c	\
			ft_isblank.c	\
			ft_iscntrl.c	\
			ft_isdigit.c	\
			ft_isgraph.c	\
			ft_islower.c	\
			ft_isprint.c	\
			ft_ispunct.c	\
			ft_isspace.c	\
			ft_isupper.c	\
			ft_isxdigit.c	\

SRCS := $(SRCS_IS)

OBJS := $(addprefix $(BUILD_DIR)/, $(SRCS:.c=.o))
DEPS := $(OBJS:.o=.d)

RESET	:= \033[0m
GRAY	:= \033[90m
RED 	:= \033[31m
GREEN 	:= \033[32m
YELLOW 	:= \033[33m
BLUE 	:= \033[34m

all: $(NAME)

$(NAME): $(OBJS) | $(BUILD_DIR)
		rm -f $(NAME)
		ar rcs $(NAME) $(OBJS)

$(BUILD_DIR):
		mkdir -p $(BUILD_DIR)

$(BUILD_DIR)/%.o: %.c Makefile | $(BUILD_DIR)
		mkdir -p $(@D)
		$(CC) $(CFLAGS) -c $< -o $@
ifeq ($(PRETTY), 1)
	printf "$(GRAY)compiling: $(BLUE)%-40s $(GRAY)[%d/%d]$(RESET)\n" "$<" "$$(ls -R $(BUILD_DIR) | grep -c '\.o$$')" "$(words $(SRCS))"
endif

clean:
		rm -rf $(BUILD_DIR)

fclean: clean
		rm -f $(NAME)

re:
		$(MAKE) fclean
		$(MAKE) all

.PHONY: all clean fclean re

ifeq ($(PRETTY), 1)
.SILENT:
MAKEFLAGS += --no-print-directory
endif

-include $(DEPS)
