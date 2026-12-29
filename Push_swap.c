/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ottouije <ottouije@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/24 18:47:36 by cfaris            #+#    #+#             */
/*   Updated: 2026/12/29 16:28:48 by ottouije         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	the_push(t_args *args, t_stack *a, t_stack *b, t_bench *bench)
{
	float	diso;
	int		mode;

	mode = args->strategy;
	diso = compute_disorder(a);
	if (mode == ADAPTIVE)
	{
		if (diso < 0.2)
			mode = 1;
		else if (diso < 0.5)
			mode = 2;
		else
			mode = 3;
	}
	if (a->size <= 5 || mode == SIMPLE)
		simple_sort(a, b, bench);
	else if (mode == MEDIUM)
		medium_algo(a, b, bench);
	else
		radix_sort(a, b, bench);
}

static int	*parsing(int ac, char **av, t_args *args, int *size)
{
	int	start;
	int	*arr;

	start = 0;
	start = parse_flags(ac, av, &args->strategy, &args->bench);
	if (start == -1)
		return (NULL);
	arr = get_numbers(ac, av, size, start);
	if (!arr)
		return (NULL);
	if (has_duplicates(arr, *size))
	{
		free(arr);
		return (NULL);
	}
	return (arr);
}

static void	sort(t_args *args, t_stack *a, t_stack *b)
{
	t_bench	bench;

	init_bench(&bench, args->bench, args->strategy, compute_disorder(a));
	the_push(args, a, b, &bench);
	print_bench(&bench);
}

int	main(int ac, char **av)
{
	t_args	args;
	t_stack	a;
	t_stack	b;
	int		size;
	int		*arr;

	b.head = NULL;
	b.size = 0;
	if (ac < 2)
		return (0);
	arr = parsing(ac, av, &args, &size);
	if (!arr || do_stack(&a, arr, size) == 0)
	{
		free(arr);
		write(2, "Error\n", 6);
		return (1);
	}
	assign_rank(&a);
	sort(&args, &a, &b);
	free_all(&a);
	free(arr);
	return (0);
}
