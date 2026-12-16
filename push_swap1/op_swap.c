/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_swap.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ottouije <ottouije@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 16:28:14 by haelkhad          #+#    #+#             */
/*   Updated: 2026/12/16 09:43:49 by ottouije         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	swap(t_stack *stack)
{
	t_node	*first;
	t_node	*second;

	if (!stack || !stack->head || !stack->head->next || stack->size < 2)
		return (0);
	first = stack->head;
	second = first->next;
	first->next = second->next;
	second->next = first;
	stack->head = second;
	return (1);
}

void	op_swap(t_stack *a, t_stack *b)
{
	int did_a;
	int did_b;

	did_a = swap(a);
	did_b = swap(b);
	if (did_a && did_b)
		write(1, "ss\n", 3);
	else if (did_a)
		write(1, "sa\n", 3);
	else if (did_b)
		write(1, "sb\n", 3);
}