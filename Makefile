NAME = push_swap

CC = cc
CFLAGS = -Wall -Wextra -Werror
PRINTF_DIR = src/utils/ft_printf
PRINTF = $(PRINTF_DIR)/libftprintf.a
LIBFT_DIR = $(PRINTF_DIR)/libft

INCLUDES = -Iinclude -I$(PRINTF_DIR) -I$(LIBFT_DIR)

HEADERS =	include/main.h \
			include/algorithms.h \
			include/operations.h \
			include/parsing.h \
			include/typedef.h \
			include/utils.h \
			$(PRINTF_DIR)/ft_printf.h \
			$(LIBFT_DIR)/libft.h

ALGO_SRCS =	src/algorithms/complex.c \
			src/algorithms/dispatch.c \
			src/algorithms/medium.c \
			src/algorithms/medium_process.c \
			src/algorithms/medium_tab.c \
			src/algorithms/simple.c

OP_SRCS =	src/operations/push.c \
			src/operations/reverse_rotate.c \
			src/operations/rotate.c \
			src/operations/swap.c

PARSE_SRCS =	src/parsing/count.c \
				src/parsing/flags.c \
				src/parsing/parsing.c \
				src/parsing/split.c

UTILS_SRCS =	src/utils/clean.c \
				src/utils/disorder.c \
				src/utils/ft_bzero.c \
				src/utils/ft_isdigit.c \
				src/utils/ft_split.c \
				src/utils/parse_utils.c \
				src/utils/stack_utils.c \
				src/utils/strcmp.c

LIST_SRCS =	src/utils/lists/ft_lstadd_back.c \
			src/utils/lists/ft_lstadd_front.c \
			src/utils/lists/ft_lstclear.c \
			src/utils/lists/ft_lstnew.c \
			src/utils/lists/ft_lstsize.c \
			src/utils/lists/ft_lstdelone.c \
			src/utils/lists/ft_lstlast.c 


SRCS =	src/main.c \
		src/benchmark.c \
		$(ALGO_SRCS) \
		$(OP_SRCS) \
		$(PARSE_SRCS) \
		$(UTILS_SRCS) \
		$(LIST_SRCS)

OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS) $(PRINTF)
	$(CC) $(CFLAGS) $(OBJS) $(PRINTF) -o $(NAME)

$(PRINTF): FORCE
	$(MAKE) -C $(PRINTF_DIR)

%.o: %.c $(HEADERS)
	$(CC) $(CFLAGS) $(INCLUDES) -c $< -o $@

clean:
	rm -f $(OBJS)
	$(MAKE) -C $(PRINTF_DIR) clean

fclean: clean
	rm -f $(NAME)
	$(MAKE) -C $(PRINTF_DIR) fclean

re: fclean
	$(MAKE) all

FORCE:

.PHONY: all clean fclean re FORCE
