/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ottouije <ottouije@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/27 16:08:15 by ottouije          #+#    #+#             */
/*   Updated: 2026/12/30 17:10:17 by ottouije         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	ft_putnbr(int n)
{
	int		tab[100];
	int		i;
	long	nb;

	i = 0;
	nb = n;
	if (nb < 0)
	{
		ft_putchar(('-'));
		nb = nb * (-1);
	}
	while (nb > 9)
	{
		tab[i] = (nb % 10) + '0';
		nb = nb / 10;
		i++;
	}
	tab[i] = nb + '0';
	while (i >= 0)
	{
		ft_putchar((tab[i]));
		i--;
	}
}
