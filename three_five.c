#include "push_swap.h"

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

void	move_min(t_stack *a, int index, t_bench *bench)
{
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

void	sort_five(t_stack *a, t_stack *b, t_bench *bench)
{
	if (is_sorted(a))// ma kanetch
		return ;
	assign_rank(a);
	int i = 0;
	while (i < 2)
	{
		move_min(a, (min(a, i)), bench);
        pb(a,b, bench);
        i++;
	}
    sort_three(a, bench);
    pa(a, b, bench);
    pa(a, b, bench);
}
