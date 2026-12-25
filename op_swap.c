/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_swap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ottouije <ottouije@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 16:28:14 by haelkhad          #+#    #+#             */
/*   Updated: 2026/12/24 21:21:15 by ottouije         ###   ########.fr       */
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

void	op_swap(t_stack *a, t_stack *b)
{
	int	sa;
	int	sb;

	sa = swap(a);
	sb = swap(b);
	if (sa && sb)
		write(1, "ss\n", 3);
	else if (sa)
		write(1, "sa\n", 3);
	else if (sb)
		write(1, "sb\n", 3);
}
