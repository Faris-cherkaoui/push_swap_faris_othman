/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pars_linked_list.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ottouije <ottouije@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/31 18:18:43 by ottouije          #+#    #+#             */
/*   Updated: 2026/12/31 18:18:45 by ottouije         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	free_all(t_stack *stack)
{
	t_node	*temp;

	if (!stack)
		return ;
	while (stack->head)
	{
		temp = stack->head->next;
		free(stack->head);
		stack->head = temp;
	}
	stack->size = 0;
}

t_node	*new_node(int value)
{
	t_node	*ptr;

	ptr = malloc(sizeof(t_node));
	if (!ptr)
		return (NULL);
	ptr->value = value;
	ptr->next = NULL;
	ptr->rank = 0;
	return (ptr);
}

void	add_back(t_stack *stack, t_node *node)
{
	t_node	*lst;

	if (!stack || !node)
		return ;
	if (stack->head == NULL)
		stack->head = node;
	else
	{
		lst = stack->head;
		while (lst->next != NULL)
			lst = lst->next;
		lst->next = node;
	}
	stack->size++;
}

int	do_stack(t_stack *a, int *arr, int size)
{
	int		i;
	t_node	*node;

	i = 0;
	a->head = NULL;
	a->size = 0;
	while (i < size)
	{
		node = new_node(arr[i]);
		if (!node)
		{
			free_all(a);
			return (0);
		}
		add_back(a, node);
		i++;
	}
	return (1);
}
