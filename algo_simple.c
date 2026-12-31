/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_simple.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ottouije <ottouije@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 09:41:12 by ottouije          #+#    #+#             */
/*   Updated: 2026/12/31 18:37:09 by ottouije         ###   ########.fr       */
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

void	sort_three(t_stack *a, t_bench *bench)
{
	t_node	*node;

	node = a->head;
	if (!node)
		return ;
	if ((a->head->value > a->head->next->value)
		&& (a->head->value > a->head->next->next->value))
		ra(a, bench);
	else if (a->head->value < a->head->next->value
		&& a->head->next->value > a->head->next->next->value)
		rra(a, bench);
	if (a->head->value > a->head->next->value)
		op_swap(a, NULL, bench);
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
	if (index <= a->size / 2)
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
	rank = 0;
	while (a->size > 3)
	{
		move(a, rank, bench);
		pb(a, b, bench);
		rank++;
	}
	if (a->size == 3)
		sort_three(a, bench);
	else
		op_swap(a, NULL, bench);
	while (b->size > 0)
		pa(a, b, bench);
}
