/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   o_rotate.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ottouije <ottouije@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/31 18:17:32 by ottouije          #+#    #+#             */
/*   Updated: 2026/12/31 18:17:34 by ottouije         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	rotate(t_stack *stack)
{
	t_node	*old_head;
	t_node	*last;

	if (!stack || !stack->head || !stack->head->next || stack->size < 2)
		return (0);
	old_head = stack->head;
	stack->head = old_head->next;
	last = stack->head;
	while (last->next != NULL)
		last = last->next;
	last->next = old_head;
	old_head->next = NULL;
	return (1);
}

void	ra(t_stack *a, t_bench *bench)
{
	if (rotate(a))
	{
		write(1, "ra\n", 3);
		bench->count[RA]++;
	}
}

void	rb(t_stack *b, t_bench *bench)
{
	if (rotate(b))
	{
		write(1, "rb\n", 3);
		bench->count[RB]++;
	}
}

void	rr(t_stack *a, t_stack *b, t_bench *bench)
{
	if (!a || !b || a->size < 2 || b->size < 2)
		return ;
	if (rotate(a) && rotate(b))
	{
		write(1, "rr\n", 3);
		bench->count[RR]++;
	}
}
