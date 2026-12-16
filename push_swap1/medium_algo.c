/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium_algo.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: haelkhad <haelkhad@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 09:40:56 by ottouije          #+#    #+#             */
/*   Updated: 2026/12/16 20:28:53 by haelkhad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	calculate_chunk_size(int size)
{
	int	i;
	int	chunk_num;

	i = 0;
	if (size <= 0)
		return (0);
	while (i < size)
	{
		if ((long)i * i == size)
			chunk_num = i;
		else if ((long)i * i <= size)
			chunk_num = i + 1;
		i++;
	}
	return (chunk_num);
}

void	push_chunk(t_stack *a, t_stack *b, int start, int end)
{
	t_node	*node;
	int		i;
	int		size;

	if (a->head == NULL)
		return ;
	node = a->head;
	i = 0;
	size = a->size;
	while (i < size && node)
	{
		if (node->rank >= start && node->rank <= end)
			op_push_b(a, b);
		else
			op_rotate_a(a);
		node = a->head;
		i++;
	}
}

int	find_max_index(t_stack *b, int chunk_size)
{
	int		i;
	t_node	*node;
	int		index;
	int		max;

	if (!b || !b->head || chunk_size <= 0)
		return (-1);
	i = 0;
	node = b->head;
	index = 0;
	max = node->rank;
	while (i < chunk_size && node)
	{
		if (max < node->rank)
		{
			max = node->rank;
			index = i;
		}
		node = node->next;
		i++;
	}
	return (index);
}

void	push_max_to_a(t_stack *a, t_stack *b, int index)
{
	int	i;

	i = 0;
	while (i < index)
	{
		op_rotate_b(b);
		i++;
	}
	op_push_a(a, b);
	i = 0;
	while (i < index)
	{
		rrotate_b(b);
		i++;
	}
}

void	medium_sort(t_stack *a, t_stack *b)
{
	int	start;
	int	end;
	int	total;
	int	index;
	int	chunk_size;

	start = 0;
	total = a->size;
	assign_rank(a);
	chunk_size = calculate_chunk_size(a->size);
	while (start < total)
	{
		end = start + chunk_size - 1;
		if (end >= total)
			end = total - 1;
		push_chunk(a, b, start, end);
		start = end + 1;
	}
	while (b->size > 0)
	{
		index = find_max_index(b, chunk_size);
		if (index < 0)
			return ;
		push_max_to_a(a, b, index);
	}
}
