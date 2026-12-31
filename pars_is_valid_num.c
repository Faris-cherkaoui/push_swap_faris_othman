/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pars_is_valid_num.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ottouije <ottouije@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/31 18:18:37 by ottouije          #+#    #+#             */
/*   Updated: 2026/12/31 18:18:39 by ottouije         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	get_signe(const char *str, int *i)
{
	int	signe;

	signe = 1;
	if (str[*i] == '+' || str[*i] == '-')
	{
		if (str[*i] == '-')
			signe = (-1);
		(*i)++;
	}
	return (signe);
}

int	is_valid_num(char *str)
{
	int		i;
	int		signe;
	long	result;

	i = 0;
	result = 0;
	if (!str)
		return (0);
	signe = get_signe(str, &i);
	if (str[i] == '\0')
		return (0);
	while (str[i])
	{
		if (!(str[i] >= '0' && str[i] <= '9'))
			return (0);
		result = result * 10 + (str[i] - '0');
		if (result * signe > INT_MAX || result * signe < INT_MIN)
			return (0);
		i++;
	}
	return (1);
}
