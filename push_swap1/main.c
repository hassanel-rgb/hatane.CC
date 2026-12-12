/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: haelkhad <haelkhad@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 16:43:40 by ottouije          #+#    #+#             */
/*   Updated: 2026/12/11 17:22:17 by haelkhad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>

int	main(int argc, char **argv)
{
	int	size;
	int	*arr;
	int	start;
	t_stack a;
	t_node *current;

	size = 0;
	if (argc < 2)
		return (1);
	start = check_flags(argc, argv);
	if (start == -1)
		return (write(2, "Error\n", 6), 1);
	arr = get_numbers(argc, argv, &size, start);
	if (!arr || has_duplicates(arr, size) == 1)
	{
		write(2, "Error\n", 6);
		free(arr);
		return (1);
	}
	do_stack(&a, arr, size);
	assign_rank(&a);
	current = a.head;
	while(current)
	{
		printf("value : %d | rank : %d\n", current->value, current->rank);
		current = current->next;
	}
	// float disorer = this_is_disorder(arr, size);
	// printf("%f\n", disorer);
	free(arr);
	return (0);
}





// ./a.out  1 3 4 2

// m/p = 54.8