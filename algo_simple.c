/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_simple.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ottouije <ottouije@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 09:41:12 by ottouije          #+#    #+#             */
/*   Updated: 2026/12/26 16:06:48 by ottouije         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_sorted(t_stack *a)
{
	t_node	*node;

	node = a->head;
	while (node && node->next)
	{
		if (node->value > node->next->value)
			return (0);
		node = node->next;
	}
	return (1);
}

int	find_rank(t_stack *a, int rank)
{
	t_node	*node;
	int		index;

	node = a->head;
	index = 0;
	while (node)
	{
		if (node->rank == rank)
			break ;
		index++;
		node = node->next;
	}
	return (index);
}

void	move(t_stack *a, int rank, t_bench *bench)
{
	int	index;

	index = find_rank(a, rank);
	if (index < a->size / 2)
	{
		while (index > 0)
		{
			ra(a, bench);
			index--;
		}
	}
	else
	{
		while (index < a->size)
		{
			rra(a, bench);
			index++;
		}
	}
}

void	simple_sort(t_stack *a, t_stack *b, t_bench *bench)
{
	int	rank;

	if (is_sorted(a))
		return ;
	assign_rank(a);
	rank = 0;
	while (a->size > 0)
	{
		move(a, rank, bench);
		pb(a, b, bench);
		rank++;
	}
	while (b->size > 0)
	{
		pa(a, b, bench);
	}
}
