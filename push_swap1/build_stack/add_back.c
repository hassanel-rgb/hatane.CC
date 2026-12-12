/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   add_back.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ottouije <ottouije@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 14:00:07 by ottouije          #+#    #+#             */
/*   Updated: 2026/12/09 14:02:35 by ottouije         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	add_back(t_stack *stack, t_node *node)
{
	t_node	*lst;

	if (!stack || !node)
		return ;
	if (stack->head == NULL)
		stack->head = node;
	else
	{
		lst = stack->head;
		while (lst->next != NULL)
			lst = lst->next;
		lst->next = node;
	}
	stack->size++;
}
