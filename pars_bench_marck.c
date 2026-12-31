/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pars_bench_marck.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ottouije <ottouije@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/31 18:18:06 by ottouije          #+#    #+#             */
/*   Updated: 2026/12/31 18:18:17 by ottouije         ###   ########.fr       */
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

static int	read_flag(char *arg, t_args *args)
{
	int	s;

	if (ft_strcmp(arg, "--bench") == 0)
	{
		if (args->bench != 0)
			return (0);
		args->bench = 1;
		return (1);
	}
	s = find_strategy(arg);
	if (s == -1 || args->strategy != -1)
		return (0);
	args->strategy = s;
	return (1);
}

int	parse_flags(int ac, char **av, t_args *args)
{
	int	i;

	args->strategy = -1;
	args->bench = 0;
	i = 1;
	while (i < ac && av[i][0] == '-' && av[i][1] == '-')
	{
		if (read_flag(av[i], args) == 0)
			return (-1);
		i++;
	}
	if (args->strategy == -1)
		args->strategy = ADAPTIVE;
	return (i);
}
