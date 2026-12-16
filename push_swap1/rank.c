/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rank.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ottouije <ottouije@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 09:42:59 by ottouije          #+#    #+#             */
/*   Updated: 2026/12/16 09:43:00 by ottouije         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	assign_rank(t_stack *a)
{
	int counter;
	t_node *node;
	t_node *comp;

	counter = 0;
	node = a->head;
	comp = a->head;
	while (node)
	{
		counter = 0;
		while (comp)
		{
			if (node->value > comp->value)
				counter++;
			comp = comp->next;
		}
		node->rank = counter;
		node = node->next;
		comp = a->head;
	}
}