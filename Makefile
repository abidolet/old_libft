NAME = libft.a

CC = cc
CFLAGS = -Wall -Werror -Wextra -I$(INCLUDE_DIR)

INCLUDE_DIR = include
SRCS_DIR = srcs/
BIN_DIR = bin/

SRCS = ft_atoi.c		\
		ft_bzero.c		\
		ft_calloc.c		\
		ft_isalnum.c	\
		ft_isalpha.c	\
		ft_isascii.c	\
		ft_isdigit.c	\
		ft_isprint.c	\
		ft_itoa.c		\
		ft_memchr.c		\
		ft_memcmp.c		\
		ft_memcpy.c		\
		ft_memmove.c	\
		ft_memset.c		\
		ft_putchar_fd.c	\
		ft_putendl_fd.c	\
		ft_putnbr_fd.c	\
		ft_putstr_fd.c	\
		ft_split.c		\
		ft_strchr.c		\
		ft_strdup.c		\
		ft_striteri.c	\
		ft_strjoin.c	\
		ft_strlcat.c	\
		ft_strlcpy.c	\
		ft_strlen.c		\
		ft_strmapi.c	\
		ft_strncmp.c	\
		ft_strnstr.c	\
		ft_strrchr.c	\
		ft_strtrim.c	\
		ft_substr.c		\
		ft_tolower.c	\
		ft_toupper.c

SRCS_BONUS = ft_lstadd_back_bonus.c	\
		ft_lstadd_front_bonus.c		\
		ft_lstclear_bonus.c			\
		ft_lstdelone_bonus.c		\
		ft_lstiter_bonus.c			\
		ft_lstlast_bonus.c			\
		ft_lstmap_bonus.c			\
		ft_lstnew_bonus.c			\
		ft_lstsize_bonus.c

OBJS = $(addprefix $(BIN_DIR), $(SRCS:.c=.o))
OBJS_BONUS = $(addprefix $(BIN_DIR), $(SRCS:.c=.o) $(SRCS_BONUS:.c=.o))

all: $(BIN_DIR) $(NAME)

$(BIN_DIR):
	mkdir -p $(BIN_DIR)

$(NAME): $(OBJS)
		ar rcs $(NAME) $(OBJS)

bonus: $(BIN_DIR).bonus

$(BIN_DIR).bonus: $(OBJS_BONUS)
		ar rcs $(NAME) $(OBJS_BONUS)
		touch $(BIN_DIR).bonus

$(BIN_DIR)%.o: $(SRCS_DIR)%.c Makefile $(INCLUDE_DIR)/libft.h | $(BIN_DIR)
		$(CC) $(CFLAGS) -c $< -o $@

clean:
		rm -rf $(BIN_DIR)

fclean: clean
		rm -f $(NAME)

re: fclean all

.PHONY: all bonus clean fclean re
