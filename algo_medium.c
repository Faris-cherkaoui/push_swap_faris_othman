/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_medium.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ottouije <ottouije@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/31 18:16:28 by ottouije          #+#    #+#             */
/*   Updated: 2026/12/31 18:16:30 by ottouije         ###   ########.fr       */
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

static void	push_tob(t_stack *a, t_stack *b, int taille, t_bench *bench)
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
				pb(a, b, bench);
				nb++;
				if (b->head->rank < limite - taille / 2)
					rb(b, bench);
			}
			else
				ra(a, bench);
		}
	}
}

static void	push_toa(t_stack *a, t_stack *b, t_bench *bench)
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
				rb(b, bench);
		}
		else
		{
			pos = b->size - pos;
			while (pos-- > 0)
				rrb(b, bench);
		}
		pa(a, b, bench);
	}
}

void	medium_algo(t_stack *a, t_stack *b, t_bench *bench)
{
	if (a->size <= 1 || is_sorted(a))
		return ;
	push_tob(a, b, chunks(a), bench);
	push_toa(a, b, bench);
}
