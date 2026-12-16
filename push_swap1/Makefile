NAME = push_swap

CC = cc
CFLAGS = -Wall -Wextra -Werror -I. -ILIBFT


SRCS = parsing/has_duplicates.c\
	   parsing/is_valid_num.c\
	   parsing/parse_args.c\
	   parsing/check_flags.c\
	   build_stack/add_back.c\
	   build_stack/do_stack.c\
	   build_stack/free_all.c\
	   build_stack/new_node.c\
	   disorder.c\
	   rank.c\
	   op_swap.c\
	   op_push.c\
	   op_rotate.c\
	   op_reverse_rotate.c\
	   simple_algo.c\
	   get_mode.c\
	   medium_algo.c\
	   main.c



OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
		make -C LIBFT
		$(CC) $(CFLAGS) $(OBJS) LIBFT/libft.a -o $(NAME)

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