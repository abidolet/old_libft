NAME := libft.a
MODE ?= default
PRETTY ?= 1

CC := cc
CWARNS := -Wall -Wextra
CFLAGS := -Werror $(CWARNS) -Iinclude -MD -MP -DPRETTY=$(PRETTY)

VPATH := src

BUILD_DIR := .build-$(MODE)

SRCS := ft_strlen.c ft_strdup.c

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
		$(CC) $(CFLAGS) -c $< -o $@
ifeq ($(PRETTY), 1)
	printf "$(GRAY)compiling: $(BLUE)%-40s $(GRAY)[%d/%d]$(RESET)\n" "$<" "$$(ls $(BUILD_DIR) | grep -c '\.o')" "$(words $(SRCS))"
endif

clean:
		rm -rf .build-* $(ARCHIVE_STAMP)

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
