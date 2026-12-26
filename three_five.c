#include "push_swap.h"

void	sort_three(t_stack *a)
{
	t_node	*node;

	node = a->head;
	if (!node)
		return ;
	if ((a->head->value > a->head->next->value)
		&& (a->head->value > a->head->next->next->value))
		ra(a);
	else if (a->head->value < a->head->next->value
		&& a->head->next->value > a->head->next->next->value)
		rra(a);
	if (a->head->value > a->head->next->value)
		op_swap(a, NULL);
}

int	min(t_stack *a, int rank)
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

void	move_min(t_stack *a, int index)
{
	if (index <= a->size / 2)
	{
		while (index > 0)
		{
			ra(a);
			index--;
		}
	}
	else
	{
		while (index < a->size)
		{
			rra(a);
			index++;
		}
	}
}

void	sort_five(t_stack *a, t_stack *b)
{
	assign_rank(a);
	int i = 0;
	while (i < 2)
	{
		move_min(a, (min(a, i)));
        pb(a,b);
        i++;
	}
    sort_three(a);
    pa(a, b);
    pa(a, b);
}
