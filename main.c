/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: cfaris <cfaris@student.1337.ma>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/24 18:47:36 by cfaris            #+#    #+#             */
/*   Updated: 2026/12/24 20:26:53 by cfaris           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_error(void)
{
	write(2, "Error\n", 6);
	return (1);
}

// static int	the_push(t_args *args, t_stack *a)
// {
// 	float	diso;
// 	int		mode;

// 	mode = 0;
// 	diso = compute_disorder(a);
// 	if (args->bench == 0 || args->strategy == 0)
// 	{
// 		if (diso < 0.2)
// 			mode = 1;
// 		else if (diso < 0.5)
// 			mode = 2;
// 		else
// 			mode = 3;
// 	}
// 	if (args->strategy == 1)
// 		simple_algo();
// 	else if (args->strategy == 2)
// 		medium_algo();
// 	else if (args->strategy == 3)
// 		complex_algo();
//}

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
	int		size;
	int		*arr;
    // int     ret;

	if (ac < 2)
		return (0);
	arr = parsing(ac, av, &args, &size);
	if (!arr || do_stack(&a, arr, size) == 0)
	{
		free(arr);
		write(2, "Error\n", 6);
		return (1);
	}
	free(arr);
    // ret = the_push(&args, &a);
    free_all(&a);
    // if(!ret)
    //     return(ft_error());
    return (0);
}