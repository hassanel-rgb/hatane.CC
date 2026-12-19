NAME = push_swap

CC = cc
CFLAGS = -Wall -Wextra -Werror


SRCS = has_duplicates.c\
	   is_valid_num.c\
	   parse_args.c\
	   check_flags.c\
	   add_back.c\
	   do_stack.c\
	   free_all.c\
	   new_node.c\
	   disorder.c\
	   rank.c\
	   op_swap.c\
	   op_push.c\
	   op_rotate.c\
	   op_reverse_rotate.c\
	   simple_algo.c\
	   get_mode.c\
	   medium_algo.c\
	   complex_algo.c\
	   ft_atoi.c\
	   ft_strcmp.c\
	   ft_memcpy.c\
	   main.c



OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
		$(CC) $(CFLAGS) $(OBJS) -o $(NAME)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -f $(OBJS)
	make -C LIBFT clean

fclean: clean
	rm -f $(NAME)
	make -C LIBFT fclean

re: fclean all

.PHONY: all clean fclean re 