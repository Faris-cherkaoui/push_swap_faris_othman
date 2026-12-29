/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ottouije <ottouije@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 16:15:01 by ottouije          #+#    #+#             */
/*   Updated: 2026/12/29 14:14:02 by ottouije         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# define ADAPTIVE 0
# define SIMPLE 1
# define MEDIUM 2
# define COMPLEX 3

# define INT_MAX 2147483647
# define INT_MIN -2147483648

# include "get_next_line.h"
# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

# define SA 0
# define SB 1
# define SS 2
# define PA 3
# define PB 4
# define RA 5
# define RB 6
# define RR 7
# define RRA 8
# define RRB 9
# define RRR 10

typedef struct s_node
{
	int				value;
	int				rank;
	struct s_node	*next;
}					t_node;

typedef struct s_bench
{
	int				bench_sit;
	float			disorder;
	int				mode;
	int				count[11];
}					t_bench;

typedef struct s_stack
{
	t_node			*head;
	int				size;
}					t_stack;

typedef struct s_args
{
	int				strategy;
	int				bench;
}					t_args;

int					parse_flags(int ac, char **av, int *strategy, int *bench);
int					count_num(int argc, char **argv, int start);
char				*return_str(char *argv, int *i);
int					process_args(char *argv, int *arr, int *index);
int					*get_numbers(int argc, char **argv, int *size, int start);
int					is_valid_num(char *str);
int					ft_atoi(const char *nptr);
void				*ft_memcpy(void *dest, const void *src, size_t n);
int					has_duplicates(int *arr, int size);
float				compute_disorder(t_stack *a);
int					ft_strcmp(char *a, char *b);
void				free_all(t_stack *stack);
t_node				*new_node(int value);
void				add_back(t_stack *stack, t_node *node);
int					do_stack(t_stack *a, int *arr, int size);
void				assign_rank(t_stack *a);
void				op_swap(t_stack *a, t_stack *b, t_bench *bench);
void				pa(t_stack *a, t_stack *b, t_bench *bench);
void				pb(t_stack *a, t_stack *b, t_bench *bench);
void				ra(t_stack *a, t_bench *bench);
void				rb(t_stack *b, t_bench *bench);
void				rr(t_stack *a, t_stack *b, t_bench *bench);
void				rra(t_stack *a, t_bench *bench);
void				rrb(t_stack *b, t_bench *bench);
void				rrr(t_stack *a, t_stack *b, t_bench *bench);
int					find_rank(t_stack *a, int rank);
int					is_sorted(t_stack *a);
void				move(t_stack *a, int rank, t_bench *bench);
void				simple_sort(t_stack *a, t_stack *b, t_bench *bench);
void				medium_algo(t_stack *a, t_stack *b, t_bench *bench);
int					find_max(t_stack *b);
int					find_pos(t_stack *b, int max);
int					racine(int nb);
void				sort_three(t_stack *a, t_bench *bench);
// void				sort_five(t_stack *a, t_stack *b, t_bench *bench);
// int					three_five(t_stack *a, t_bench *bench);
// int					min(t_stack *a, int rank);
// void				move_min(t_stack *a, int index, t_bench *bench);
void				radix_sort(t_stack *a, t_stack *b, t_bench *bench);
void				ft_putnbr(int n);
void				ft_putstr_fd(char *s, int fd);
void				print_bench(t_bench *bench);
void				init_bench(t_bench *bench, int args_bench,
						int args_strategy, float dis);
int					rrotate(t_stack *stack);
int					push(t_stack *src, t_stack *dst);
int					rotate(t_stack *stack);
int					swap(t_stack *stack);

#endif
