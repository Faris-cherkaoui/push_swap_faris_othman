/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Bench_marck.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cfaris <cfaris@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/24 18:49:31 by cfaris            #+#    #+#             */
/*   Updated: 2026/12/24 18:49:37 by cfaris           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	find_strategy(char *arg)
{
	if (ft_strcmp(arg, "--adaptive") == 0)
		return (ADAPTIVE);
	if (ft_strcmp(arg, "--simple") == 0)
		return (SIMPLE);
	if (ft_strcmp(arg, "--medium") == 0)
		return (MEDIUM);
	if (ft_strcmp(arg, "--complex") == 0)
		return (COMPLEX);
	return (-1);
}

static int	read_flag(char *arg, int *strategy, int *bench)
{
	int	s;

	if (ft_strcmp(arg, "--bench") == 0)
	{
		if (*bench != 0)
			return (0);
		*bench = 1;
		return (1);
	}
	s = find_strategy(arg);
	if (s == -1 || *strategy != -1)
		return (0);
	*strategy = s;
	return (1);
}

int	parse_flags(int ac, char **av, int *strategy, int *bench)
{
	int	i;

	*strategy = -1;
	*bench = 0;
	i = 1;
	while (i < ac && av[i][0] == '-' && av[i][1] == '-')
	{
		if (read_flag(av[i], strategy, bench) == 0)
			return (-1);
		i++;
	}
	if (*strategy == -1)
		*strategy = ADAPTIVE;
	return (i);
}
