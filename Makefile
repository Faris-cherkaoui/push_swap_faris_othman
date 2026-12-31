NAME = push_swap
BONUS_NAME = checker


CC = cc
CFLAGS = -Wall -Wextra -Werror

COMMON_SRCS = pars_bench_marck.c \
			pars_args.c \
			pars_is_valid_num.c \
			pars_ft_utils.c \
			pars_linked_list.c \
			o_swap.c \
			o_push.c \
			o_rotate.c \
			o_reverse_rotate.c \
			ft_putstr.c \
			algo_simple.c \
			algo_utils.c \
			ft_putnbr.c

SRCS = Push_swap.c \
	   pars_disorder.c \
	   algo_medium.c \
	   algo_complex.c \
	   bench.c

BONUS_SRCS = checker_bonus.c \
			checker_exec_bonus.c \
			checker_run_bonus.c \
			get_next_line_utils.c \
			get_next_line.c \


OBJS = $(SRCS:.c=.o)
OBJS_COMMON = $(COMMON_SRCS:.c=.o)
OBJS_BONUS = $(BONUS_SRCS:.c=.o)


all: $(NAME)
 
$(NAME): $(OBJS_COMMON) $(OBJS)
	$(CC) $(CFLAGS) $(OBJS_COMMON) $(OBJS) -o $(NAME)

bonus: $(BONUS_NAME)

$(BONUS_NAME): $(OBJS_BONUS) $(OBJS_COMMON)
	$(CC) $(CFLAGS) $(OBJS_COMMON) $(OBJS_BONUS) -o $(BONUS_NAME)

%.o: %.c push_swap.h get_next_line.h checker_bonus.h
	$(CC) $(CFLAGS) -c $< -o $@
 
clean:
	rm -f $(OBJS) $(OBJS_BONUS) $(OBJS_COMMON)
 
fclean: clean
	rm -f $(NAME) $(BONUS_NAME)
 
re: fclean all
 
.PHONY: all clean fclean re bonus
