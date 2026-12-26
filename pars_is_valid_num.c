/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   is_valid_num.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cfaris <cfaris@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/24 18:36:58 by cfaris            #+#    #+#             */
/*   Updated: 2026/12/24 18:50:31 by cfaris           ###   ########.fr       */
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
		if (result * signe > 2147483647 || result * signe < -2147483648)
			return (0);
		i++;
	}
	return (1);
}