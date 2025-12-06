NAME = push_swap
CC = cc
CFLAGS = -Wall -Wextra -Werror
LIBFT =./libft/libft.a

SRCS = \
	push_swap.c \
	av_sort.c \
	ft_stack_initializer.c \
	ft_push_swap_utils.c	\
	radix_sort_utils.c		\
	n_argv_sort.c			\
	sorting.c				\
	sorting_utils.c			

OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS) $(LIBFT)
	@$(CC) $(CFLAGS) $(OBJS) $(LIBFT) -o $(NAME)

$(LIBFT):
	@make -C ./libft

%.o: %.c
	@$(CC) $(CFLAGS) -c $< -o $@

clean:
	@rm -f $(LIBFT)
	@rm -f $(OBJS)
	@make clean -C ./libft

fclean: clean
	rm -f $(NAME)
	make fclean -C ./libft

re: fclean all

test:
	@$(CC) $(CFLAGS) $(OBJS) test.c

.PHONY: all clean fclean re
