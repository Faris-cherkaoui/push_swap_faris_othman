/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_reverse_rotate.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ottouije <ottouije@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 09:43:33 by ottouije          #+#    #+#             */
/*   Updated: 2026/12/26 15:57:57 by ottouije         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	rrotate(t_stack *stack)
{
	t_node	*new_head;
	t_node	*first;
	t_node	*last;

	if (!stack || !stack->head || !stack->head->next || stack->size < 2)
		return (0);
	new_head = stack->head;
	while (new_head->next->next != NULL)
		new_head = new_head->next;
	first = stack->head;
	last = new_head->next;
	new_head->next = NULL;
	last->next = first;
	stack->head = last;
	return (1);
}

void	rra(t_stack *a, t_bench *bench)
{
	if (rrotate(a))
	{
		write(1, "rra\n", 4);
		bench->count[RRA]++;
	}
}

void	rrb(t_stack *b, t_bench *bench)
{
	if (rrotate(b))
	{
		write(1, "rrb\n", 4);
		bench->count[RRB]++;
	}
}

void	rrr(t_stack *a, t_stack *b, t_bench *bench)
{
	if (!a || !b || a->size < 2 || b->size < 2)
		return ;
	if (rrotate(a) && rrotate(b))
	{
		write(1, "rrr\n", 4);
		bench->count[RRR]++;
	}
}
