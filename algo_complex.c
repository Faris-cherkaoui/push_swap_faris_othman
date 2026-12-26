/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_complex.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ottouije <ottouije@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/25 18:06:57 by cfaris            #+#    #+#             */
/*   Updated: 2026/12/26 16:04:42 by ottouije         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	get_max_bits(int size)
{
	int	max;
	int	bits;

	max = size - 1;
	bits = 0;
	while (max > 0)
	{
		max = max / 2;
		bits++;
	}
	return (bits);
}

static void	radix_pass(t_stack *a, t_stack *b, int bit, t_bench *bench)
{
	int	num;
	int	i;

	num = a->size;
	i = 0;
	while (i < num)
	{
		if (((a->head->rank >> bit) & 1) == 0)
			pb(a, b, bench);
		else
			ra(a, bench);
		i++;
	}
	while (b->size > 0)
		pa(a, b, bench);
}

void	radix_sort(t_stack *a, t_stack *b, t_bench *bench)
{
	int	max_bits;
	int	bit;

	bit = 0;
	max_bits = get_max_bits(a->size);
	assign_rank(a);
	if (is_sorted(a) == 1)
		return ;
	while (bit < max_bits)
	{
		radix_pass(a, b, bit, bench);
		bit++;
	}
}