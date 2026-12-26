NAME = push_swap
 
CC = cc
CFLAGS = -Wall -Wextra -Werror
 
SRCS = Push_swap.c \
	   pars_bench_marck.c \
	   pars_args.c \
	   pars_is_valid_num.c \
	   pars_ft_utils.c \
	   pars_linked_list.c \
	   pars_disorder.c \
	   o_swap.c\
	   o_push.c\
	   o_rotate.c\
	   o_reverse_rotate.c\
	   algo_simple.c \
	   algo_utils.c \
	   algo_medium.c \
	   algo_complex.c \
	   three_five.c \
	   ft_putstr_fd.c \
	   ft_putnbr.c \
	   bench.c
 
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
