/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ottouije <ottouije@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 15:18:16 by ottouije          #+#    #+#             */
/*   Updated: 2026/12/30 13:30:36 by ottouije         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	init_bench(t_bench *bench, int args_bench, int args_strategy, float dis)
{
	int	i;

	i = 0;
	bench->bench_sit = args_bench;
	bench->disorder = dis;
	bench->mode = args_strategy;
	while (i < 11)
	{
		bench->count[i] = 0;
		i++;
	}
}

static void	print_count(char *name, int count)
{
	ft_putstr_fd(name, 2);
	write(2, ": ", 2);
	ft_putnbr(count);
}

static void	print_counts(t_bench *bench)
{
	int	i;
	int	total;

	i = 0;
	total = 0;
	while (i < 11)
	{
		total = total + bench->count[i];
		i++;
	}
	print_count("[bench] total_ops", total);
	print_count("\n[bench] sa", bench->count[SA]);
	print_count(" sb", bench->count[SB]);
	print_count(" ss", bench->count[SS]);
	print_count(" pa", bench->count[PA]);
	print_count(" pb", bench->count[PB]);
	print_count("\n[bench] ra", bench->count[RA]);
	print_count(" rb", bench->count[RB]);
	print_count(" rr", bench->count[RR]);
	print_count(" rra", bench->count[RRA]);
	print_count(" rrb", bench->count[RRB]);
	print_count(" rrr", bench->count[RRR]);
	write(2, "\n", 1);
}

static void	print_strategy(t_bench *bench)
{
	if (bench->mode == SIMPLE)
		ft_putstr_fd("[bench] strategy:  Simple / O(n^2)\n", 2);
	else if (bench->mode == MEDIUM)
		ft_putstr_fd("[bench] strategy:  Medium / O(n√n)\n", 2);
	else if (bench->mode == COMPLEX)
		ft_putstr_fd("[bench] strategy:  Complex / O(n log n)\n", 2);
	else if (bench->mode == ADAPTIVE)
	{
		if (bench->disorder <= 0.2)
			ft_putstr_fd("[bench] strategy:  Adaptive / O(n^2)\n", 2);
		else if (bench->disorder > 0.2 && bench->disorder <= 0.5)
			ft_putstr_fd("[bench] strategy:  Adaptive / O(n√n)\n", 2);
		else
			ft_putstr_fd("[bench] strategy:  Adaptive / O(n log n)\n", 2);
	}
}

void	print_bench(t_bench *bench)
{
	int	vn;

	vn = bench->disorder * 10000;
	if (bench->bench_sit == 0)
		return ;
	ft_putstr_fd("[bench] disorder: ", 2);
	ft_putnbr(vn / 100);
	write(2, ".", 1);
	if (vn % 100 < 10)
		ft_putnbr(0);
	ft_putnbr(vn % 100);
	write(2, "%\n", 2);
	print_strategy(bench);
	print_counts(bench);
}
