NAME = push_swap
 
CC = cc
CFLAGS = -Wall -Wextra -Werror
 
SRCS = main.c \
	   Bench_marck.c \
	   Parse_args.c \
	   Is_valid_num.c \
	   Ft_utils.c \
	   Linked_list.c \
	   Disorder.c \
	   op_swap.c\
	   op_push.c\
	   op_rotate.c\
	   op_reverse_rotate.c\
	   algo_simple.c \
	   algo_utils.c \
	   algo_medium.c \
	   three_five.c
 
OBJS = $(SRCS:.c=.o)
 
all: $(NAME)
 
$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $(NAME)
 
%.o: %.c push_swap.h
	$(CC) $(CFLAGS) -c $< -o $@
 
clean:
	rm -f $(OBJS)
 
fclean: clean
	rm -f $(NAME) $(BONUS_NAME)
 
re: fclean all
 
.PHONY: all clean fclean re
 