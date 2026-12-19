/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ottouije <ottouije@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 16:43:40 by ottouije          #+#    #+#             */
/*   Updated: 2026/12/19 16:47:22 by ottouije         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char **argv)
{
	int		size;
	int		*arr;
	int		mode;
	int		start;
	float disorder;
	t_stack	a;
	t_stack	b;

	if (argc < 2)
		return (0);
	start = check_flags(argc, argv);
	if (start == -1)
		return (write(2, "Error\n", 6));
	arr = get_numbers(argc, argv, &size, start);
	if (!arr || has_duplicates(arr, size))
		return (free(arr), write(2, "Error\n", 6));
	do_stack(&a, arr, size);
	disorder = this_is_disorder(arr, size);
	b.head = NULL;
	b.size = 0;
	mode = get_mode(argc, argv);
	select_algorithm(&a, &b, mode, disorder);
	free_all(&a);
	free_all(&b);
	free(arr);
	return (0);
}
