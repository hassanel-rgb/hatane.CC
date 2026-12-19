/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ottouije <ottouije@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 20:11:13 by ottouije          #+#    #+#             */
/*   Updated: 2026/12/19 16:07:51 by ottouije         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

float	this_is_disorder(int *arr, int size)
{
	int		i;
	int		j;
	float	disorder;
	int		pairs;
	int		mist;

	if(size < 2)
		return(0);
	i = 0;
	pairs = 0;
	mist = 0;
	while (i < size - 1)
	{
		j = i + 1;
		while (j < size)
		{
			if (arr[i] > arr[j])
				mist++;
			pairs++;
			j++;
		}
		i++;
	}
	disorder = (float)mist / (float)pairs;
	return (disorder);
}