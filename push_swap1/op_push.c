/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_push.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ottouije <ottouije@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 09:43:23 by ottouije          #+#    #+#             */
/*   Updated: 2026/12/16 09:43:24 by ottouije         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	push(t_stack *src, t_stack *dst)
{
	t_node	*tmp;

	if (!src || !dst || !(src->head))
		return (0);
	tmp = src->head;
	src->head = src->head->next;
	src->size--;
	tmp->next = dst->head;
	dst->head = tmp;
	dst->size++;
	return (1);
}

void	op_push_a(t_stack *a, t_stack *b)
{
	int	pip_a;

	pip_a = push(b, a);
	if (pip_a)
		write(1, "pa\n", 3);
}

void	op_push_b(t_stack *a, t_stack *b)
{
	int pip_b;

	pip_b = push(a, b);
	if (pip_b)
		write(1, "pb\n", 3);
}