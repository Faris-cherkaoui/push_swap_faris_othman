
#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# define ADAPTIVE 0
# define SIMPLE 1
# define MEDIUM 2
# define COMPLEX 3

# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

typedef struct s_node
{
	int				value;
	int				rank;
	struct s_node	*next;
}					t_node;

typedef struct s_stack
{
	t_node	*head;
	int		size;
}			t_stack;

typedef struct s_args
{
	int	strategy;
	int	bench;
}		t_args;

int		parse_flags(int ac, char **av, int *strategy, int *bench);
int		count_num(int argc, char **argv, int start);
char	*return_str(char *argv, int *i);
int		process_args(char *argv, int *arr, int *index);
int		*get_numbers(int argc, char **argv, int *size, int start);
int		is_valid_num(char *str);
int		ft_atoi(const char *nptr);
void	*ft_memcpy(void *dest, const void *src, size_t n);
int		has_duplicates(int *arr, int size);
float	compute_disorder(t_stack *a);
int		ft_strcmp(char *a, char *b);
void	free_all(t_stack *stack);
t_node	*new_node(int value);
void	add_back(t_stack *stack, t_node *node);
int		do_stack(t_stack *a, int *arr, int size);
int		ft_error(void);

#endif
