/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_medium.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cfaris <cfaris@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/25 16:17:17 by cfaris            #+#    #+#             */
/*   Updated: 2026/12/25 16:33:35 by cfaris           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	chunks(t_stack *a)
{
	int	taille;

	taille = racine(a->size) * 2.5;
	if (taille < 1)
		taille = 1;
	return (taille);
}

static void	push_tob(t_stack *a, t_stack *b, int taille)
{
	int	limite;
	int	nb;

	limite = 0;
	nb = 0;
	while (a->head)
	{
		limite = limite + taille;
		while (a->head && nb < limite)
		{
			if (a->head->rank < limite)
			{
				pb(a, b);
				nb++;
				if (b->head->rank < limite - taille / 2)
					rb(b);
			}
			else
				ra(a);
		}
	}
}

static void	push_toa(t_stack *a, t_stack *b)
{
	int	max;
	int	pos;

	while (b->head)
	{
		max = find_max(b);
		pos = find_pos(b, max);
		if (pos <= b->size - pos)
		{
			while (pos-- > 0)
				rb(b);
		}
		else
		{
			pos = b->size - pos;
			while (pos-- > 0)
				rrb(b);
		}
		pa(a, b);
	}
}

void	medium_algo(t_stack *a, t_stack *b)
{
	if (a->size <= 1 || is_sorted(a))
		return ;
	assign_rank(a);
	push_tob(a, b, chunks(a));
	push_toa(a, b);
}