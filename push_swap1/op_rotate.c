/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_rotate.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ottouije <ottouije@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 09:43:42 by ottouije          #+#    #+#             */
/*   Updated: 2026/12/16 09:43:45 by ottouije         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	rotate(t_stack *stack)
{
	t_node	*old_head;
	t_node	*last;

	if (!stack || !stack->head || !stack->head->next || stack->size < 2)
		return (0);
	old_head = stack->head;
	stack->head = old_head->next;
	last = stack->head;
	while (last->next != NULL)
		last = last->next;
	last->next = old_head;
	old_head->next = NULL;
	return (1);
}

void	op_rotate_a(t_stack *a)
{
	if (rotate(a))
		write(1, "ra\n", 3);
}

void	op_rotate_b(t_stack *b)
{
	if (rotate(b))
		write(1, "rb\n", 3);
}

void	op_rotate_rr(t_stack *a, t_stack *b)
{
	if (!a || !b || a->size < 2 || b->size < 2)
		return ;
	if (rotate(a) && rotate(b))
		write(1, "rr\n", 3);
}