/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_complex.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cfaris <cfaris@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/25 18:06:57 by cfaris            #+#    #+#             */
/*   Updated: 2026/12/25 19:50:48 by cfaris           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	get_max_bits(int size)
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

void	radix_pass(t_stack *a, t_stack *b, int bit)
{
	int	num;
	int	i;

	num = a->size;
	i = 0;
	while (i < num)
	{
		if (((a->head->rank >> bit) & 1) == 0)
			op_push_b(a, b);
		else
			op_rotate_a(a);
		i++;
	}
	while (b->size > 0)
		op_push_a(a, b);
}

void	radix_sort(t_stack *a, t_stack *b)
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
		radix_pass(a, b, bit);
		bit++;
	}
}