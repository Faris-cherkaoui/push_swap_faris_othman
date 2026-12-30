/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   o_push.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cfaris <cfaris@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 09:43:23 by ottouije          #+#    #+#             */
/*   Updated: 2026/12/28 18:24:01 by cfaris           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	push(t_stack *src, t_stack *dst)
{
	t_node	*tmp;

	if (!src || !dst || !(src->head))
		return (0);
	tmp = src->head;
	src->head = src->head->next;
	src->size--;
	tmp->next = dst->head;
	dst->head = tmp;
	dst->size++;
	return (1);
}

void	pa(t_stack *a, t_stack *b, t_bench *bench)
{
	int	pip_a;
	pip_a = push(b, a);
	if (pip_a)
	{
		write(1, "pa\n", 3);
		bench->count[PA]++;
	}
}

void	pb(t_stack *a, t_stack *b, t_bench *bench)
{
	int	pip_b;

	pip_b = push(a, b);
	if (pip_b)
	{
		write(1, "pb\n", 3);
		bench->count[PB]++;
	}
}
