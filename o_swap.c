/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   o_swap.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ottouije <ottouije@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/31 18:17:47 by ottouije          #+#    #+#             */
/*   Updated: 2026/12/31 18:17:49 by ottouije         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	swap(t_stack *stack)
{
	t_node	*first;
	t_node	*second;

	if (!stack || !stack->head || !stack->head->next || stack->size < 2)
		return (0);
	first = stack->head;
	second = first->next;
	first->next = second->next;
	second->next = first;
	stack->head = second;
	return (1);
}

void	op_swap(t_stack *a, t_stack *b, t_bench *bench)
{
	int	did_a;
	int	did_b;

	did_a = swap(a);
	did_b = swap(b);
	if (did_a && did_b)
	{
		write(1, "ss\n", 3);
		bench->count[SS]++;
	}
	else if (did_a)
	{
		write(1, "sa\n", 3);
		bench->count[SA]++;
	}
	else if (did_b)
	{
		write(1, "sb\n", 3);
		bench->count[SB]++;
	}
}
