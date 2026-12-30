/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cfaris <cfaris@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/24 18:47:36 by cfaris            #+#    #+#             */
/*   Updated: 2026/12/27 20:38:04 by cfaris           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_error(void)
{
	write(2, "Error\n", 6);
	return (1);
}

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
	if (mode == SIMPLE)
		simple_sort(a, b, bench);
	else if (mode == MEDIUM)
		medium_algo(a, b, bench);
	else
		radix_sort(a, b, bench);
}

static int	*parsing(int ac, char **av, t_args *args, int *size)
{
	int		start;
	int		*arr;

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

int	main(int ac, char **av)
{
	t_args	args;
	t_stack	a;
	t_stack b;
	t_bench bench;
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
		return(ft_error());
	}
	init_bench(&bench, args.bench, args.strategy, compute_disorder(&a));
	if(a.size == 3)//Any selector flag should work regardless of input size or disorder
		sort_three(&a, &bench);
	else if(a.size == 5)//Any selector flag should work regardless of input size or disorder
		sort_five(&a, &b, &bench);
	else
    	the_push(&args, &a, &b, &bench);
	print_bench(&bench);
	free_all(&a);
	free(arr);
    return (0);
}
