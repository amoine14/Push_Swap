NAME = push_swap

CC = cc
CFLAGS = -Wall -Wextra -Werror

LIBFT_DIR = libft
LIBFT = $(LIBFT_DIR)/libft.a

PRINTF_DIR = ft_printf
PRINTF = $(PRINTF_DIR)/libftprintf.a

SRCS = src/main.c \
       src/parse.c \
       src/parse_options.c \
       src/atol.c \
       src/clean.c \
       src/utils.c \
       src/push.c \
       src/swap.c \
       src/rotate.c \
       src/reverse_rotate.c \
       src/simple.c \
       src/medium.c \
       src/utils_medium.c \
       src/complex.c \
       src/disorder.c \
       src/adaptive.c \
       src/args.c \
       src/benchmark.c \
       get_next_line/get_next_line.c \
       get_next_line/get_next_line_utils.c

OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS) $(PRINTF)
	$(CC) $(CFLAGS) $(OBJS) $(PRINTF) -o $(NAME)

$(PRINTF): $(LIBFT)
	$(MAKE) -C $(PRINTF_DIR)

$(LIBFT):
	$(MAKE) -C $(LIBFT_DIR)

%.o: %.c include/push_swap.h
	$(CC) $(CFLAGS) -Iinclude -Ilibft -Ift_printf -c $< -o $@

clean:
	rm -f $(OBJS)
	$(MAKE) -C $(PRINTF_DIR) clean

fclean: clean
	rm -f $(NAME)
	$(MAKE) -C $(PRINTF_DIR) fclean

re: fclean
	$(MAKE) all

.PHONY: all clean fclean re
