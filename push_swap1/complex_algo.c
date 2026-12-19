/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex_algo.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ottouije <ottouije@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 20:25:53 by ottouije          #+#    #+#             */
/*   Updated: 2026/12/19 16:07:19 by ottouije         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>
int	get_max_bits(int size)
{
	int	max;
	int	bits;

	max = size - 1;
	bits = 0;
	while (max > 0)
	{
		max = max / 2;
		bits++;
	}
	return (bits);
}

void	radix_pass(t_stack *a, t_stack *b, int bit)
{
	int	num;
	int	i;

	num = a->size;
	i = 0;
	while (i < num)
	{
		if (((a->head->rank >> bit) & 1) == 0)
			op_push_b(a, b);
		else
			op_rotate_a(a);
		i++;
	}
	while (b->size > 0)
		op_push_a(a, b);
}

void	radix_sort(t_stack *a, t_stack *b)
{
	int	max_bits;
	int	bit;

	bit = 0;
	max_bits = get_max_bits(a->size);
	assign_rank(a);
	if (is_sorted(a) == 1)
		return ;
	while (bit < max_bits)
	{
		radix_pass(a, b, bit);
		bit++;
	}
}
