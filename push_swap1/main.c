/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: haelkhad <haelkhad@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 16:43:40 by ottouije          #+#    #+#             */
/*   Updated: 2026/12/16 20:56:37 by haelkhad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>

int	main(int argc, char **argv)
{
	int	size;
	int	*arr;
	int mode;
	int	start;
	t_stack a;
	t_stack b;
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
	b.head = NULL;
	b.size = 0;
	//medium_sort(&a, &b);
	mode = get_mode(argc, argv);
	select_algorithm(&a, &b, mode);
	// simple_sort(&a ,&b);
	// assign_rank(&a);
	current = a.head;
	while(current)
	{
		printf("value : %d\n", current->value);
		current = current->next;
	}
	// float disorer = this_is_disorder(arr, size);
	// printf("%f\n", disorer * 10);
	free(arr);
	return (0);
}





// ./a.out  1 3 4 2

// m/p = 54.8


// static void	print_stacks(t_stack *a, t_stack *b)
// {
// 	t_node	*cur;

// 	printf("--- stack a (size: %d) ---\n", a->size);
// 	cur = a->head;
// 	while (cur)
// 	{
// 		printf("  val: %d | rank: %d\n", cur->value, cur->rank);
// 		cur = cur->next;
// 	}
// 	printf("--- stack b (size: %d) ---\n", b->size);
// 	cur = b->head;
// 	while (cur)
// 	{
// 		printf("  val: %d | rank: %d\n", cur->value, cur->rank);
// 		cur = cur->next;
// 	}
// }

// int	main(int argc, char **argv)
// {
// 	int		size;
// 	int		*arr;
// 	int		start;
// 	t_stack	a;
// 	t_stack	b;

// 	size = 0;
// 	if (argc < 2)
// 		return (0);
// 	start = check_flags(argc, argv);
// 	if (start == -1)
// 		return (write(2, "Error\n", 6), 1);
// 	arr = get_numbers(argc, argv, &size, start);
// 	if (!arr || has_duplicates(arr, size) == 1)
// 	{
// 		write(2, "Error\n", 6);
// 		free(arr);
// 		return (1);
// 	}
// 	b.head = NULL;
// 	b.size = 0;
// 	do_stack(&a, arr, size);
// 	assign_rank(&a);
// 	printf("=== BEFORE ===\n");
// 	print_stacks(&a, &b);
// 	op_push_b(&a, &b);
// 	op_swap(&a, &b);
// 	op_rotate_a(&a);
// 	rrotate_a(&a);
// 	printf("=== AFTER ===\n");
// 	print_stacks(&a, &b);
// 	free(arr);
// 	return (0);
// }