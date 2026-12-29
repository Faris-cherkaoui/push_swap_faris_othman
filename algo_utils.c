/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_utils.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ottouije <ottouije@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 09:42:59 by ottouije          #+#    #+#             */
/*   Updated: 2026/12/27 15:22:47 by ottouije         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	assign_rank(t_stack *a)//for simple algo
{
	int		counter;
	t_node	*node;
	t_node	*comp;

	node = a->head;
	comp = a->head;
	while (node)
	{
		counter = 0;
		while (comp)
		{
			if (node->value > comp->value)
				counter++;
			comp = comp->next;
		}
		node->rank = counter;
		node = node->next;
		comp = a->head;
	}
}

int	find_max(t_stack *b)//for medium algo
{
	t_node	*node;
	int		max;

	node = b->head;
	max = node->rank;
	while (node)
	{
		if (node->rank > max)
			max = node->rank;
		node = node->next;
	}
	return (max);
}

int	find_pos(t_stack *b, int max)
{
	t_node	*node;
	int		pos;

	node = b->head;
	pos = 0;
	while (node)
	{
		if (node->rank == max)
			return (pos);
		pos++;
		node = node->next;
	}
	return (pos);
}

int	racine(int nb)
{
	int	res;

	res = 0;
	while ((res + 1) * (res + 1) <= nb)
		res++;
	return (res);
}
