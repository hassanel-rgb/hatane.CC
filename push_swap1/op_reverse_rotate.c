/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_reverse_rotate.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ottouije <ottouije@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 09:43:33 by ottouije          #+#    #+#             */
/*   Updated: 2026/12/16 09:43:36 by ottouije         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	rrotate(t_stack *stack)
{
	t_node	*new_head;
	t_node	*first;
	t_node	*last;

	if (!stack || !stack->head || !stack->head->next || stack->size < 2)
		return (0);
	new_head = stack->head;
	while (new_head->next->next != NULL)
		new_head = new_head->next;
	first = stack->head;
	last = new_head->next;
	new_head->next = NULL;
	last->next = first;
	stack->head = last;
	return (1);
}

void	rrotate_a(t_stack *a)
{
	if (rrotate(a))
		write(1, "rra\n", 4);
}

void	rrotate_b(t_stack *b)
{
	if (rrotate(b))
		write(1, "rrb\n", 4);
}

void	rrotate_both(t_stack *a, t_stack *b)
{
	if (!a || !b || a->size < 2 || b->size < 2)
		return ;
	if (rrotate(a) && rrotate(b))
		write(1, "rrr\n", 4);
}