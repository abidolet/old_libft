NAME = libftprintf.a

CC = cc
CFLAGS = -Wall -Werror -Wextra -Iincludes -MD

VPATH = srcs:srcs/is:srcs/mem:srcs/str:srcs/to:srcs/lst:srcs/math:srcs/algo:srcs/printf:srcs/gnl

BIN_DIR = .bin

SRCS =	ft_atoi.c			\
		ft_atoi_base.c		\
		ft_bzero.c			\
		ft_calloc.c			\
		ft_isalnum.c		\
		ft_isalpha.c		\
		ft_isascii.c		\
		ft_isdigit.c		\
		ft_isprime.c		\
		ft_isprint.c		\
		ft_isupper.c		\
		ft_islower.c		\
		ft_iswhitespace.c	\
		ft_itoa.c			\
		ft_strtoi.c			\
		ft_memchr.c			\
		ft_memcmp.c			\
		ft_memcpy.c			\
		ft_memmove.c		\
		ft_memset.c			\
		ft_split.c			\
		ft_strchr.c			\
		ft_strcpy.c			\
		ft_strdup.c			\
		ft_striteri.c		\
		ft_strjoin.c		\
		ft_strlcat.c		\
		ft_strlcpy.c		\
		ft_strlen.c			\
		ft_strmapi.c		\
		ft_strncmp.c		\
		ft_strndup.c		\
		ft_strnstr.c		\
		ft_strrchr.c		\
		ft_strtrim.c		\
		ft_substr.c			\
		ft_tolower.c		\
		ft_toupper.c		\
		ft_lstadd_back.c	\
		ft_lstadd_front.c	\
		ft_lstclear.c		\
		ft_lstdelone.c		\
		ft_lstiter.c		\
		ft_lstlast.c		\
		ft_lstmap.c			\
		ft_lstnew.c			\
		ft_lstsize.c		\
		ft_lstsort.c		\
		ft_abs.c			\
		ft_clamp.c			\
		ft_factorial.c		\
		ft_max.c			\
		ft_min.c			\
		ft_pow.c			\
		ft_sqrt.c			\
		ft_swap.c			\
		ft_round.c			\
		ft_vec3_op_vec3.c	\
		ft_vec3_op_d.c		\
		ft_trigo.c			\
		ft_sort_int_tab.c	\
		ft_printf.c			\
		ft_printf_utils.c	\
		get_next_line.c		\

OBJS = $(addprefix $(BIN_DIR)/, $(SRCS:.c=.o))
DEPS = $(OBJS:.o=.d)

all: $(BIN_DIR) $(NAME)

$(BIN_DIR):
		mkdir -p $(BIN_DIR)

$(NAME): $(OBJS)
		ar rcs $(NAME) $(OBJS)

$(BIN_DIR)/%.o: %.c Makefile | $(BIN_DIR)
		$(CC) $(CFLAGS) -c $< -o $@

clean:
		rm -rf $(BIN_DIR)

fclean: clean
		rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re

-include $(DEPS)
