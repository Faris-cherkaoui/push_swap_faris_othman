NAME = push_swap
BONUS_NAME = checker

CC = cc
CFLAGS = -Wall -Wextra -Werror

SRCS = has_duplicates.c\
	   is_valid_num.c\
	   parse_args.c\
	   add_back.c\
	   do_stack.c\
	   free_all.c\
	   new_node.c\
	   ft_atoi.c\
	   ft_strcmp.c\
	   ft_memcpy.c \
	   check_flags.c\
	   main.c
		

OBJS = $(SRCS:.c=.o)


all: $(NAME)

$(NAME): $(OBJS)
		$(CC) $(CFLAGS) $(OBJS) -o $(NAME)


%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@


clean:
	rm -f $(OBJS) $(BONUS_OBJS)

fclean: clean
	rm -f $(NAME) $(BONUS_NAME)

re: fclean all

.PHONY: all clean fclean re 