
NAME = push_swap

CC = cc
CFLAGS = -Wall -Wextra -Werror

LIBFT_DIR = ft_printf/libft
LIBFT = $(LIBFT_DIR)/libft.a

SRCS = src/main.c \
       src/parse.c \
       src/atol.c \
       src/utils.c \
       src/clean.c \
       src/push.c \
       src/swap.c \
       src/rotate.c \
       src/reverse_rotate.c \
       src/simple.c \
       src/medium.c \
       src/complex.c \
       src/disorder.c \
       src/adaptative.c

OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS) $(LIBFT)
	$(CC) $(CFLAGS) $(OBJS) $(LIBFT) -o $(NAME)

$(LIBFT):
	$(MAKE) -C $(LIBFT_DIR)

%.o: %.c include/push_swap.h
	$(CC) $(CFLAGS) -Iinclude -c $< -o $@

clean:
	rm -f $(OBJS)
	$(MAKE) -C $(LIBFT_DIR) clean

fclean: clean
	rm -f $(NAME)
	$(MAKE) -C $(LIBFT_DIR) fclean

re: fclean
	$(MAKE) all

.PHONY: all clean fclean re
