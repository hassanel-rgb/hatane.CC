/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   do_stack.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ottouije <ottouije@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 13:59:52 by ottouije          #+#    #+#             */
/*   Updated: 2026/12/09 15:46:42 by ottouije         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	do_stack(t_stack *a, int *arr, int size)
{
	t_node	*node;
	int		i;

	i = 0;
	a->head = NULL;
	a->size = 0;
	while (i < size)
	{
		node = new_node(arr[i]);
		if (!node)
		{
			free_all(a);
			return (0);
		}
		add_back(a, node);
		i++;
	}
	return (1);
}
