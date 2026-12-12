/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   is_valid_num.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ottouije <ottouije@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 14:21:08 by ottouije          #+#    #+#             */
/*   Updated: 2026/12/07 14:24:07 by ottouije         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	get_signe(const char *str, int *i)
{
	int	signe;

	signe = 1;
	if (str[*i] == '+' || str[*i] == '-')
	{
		if (str[*i] == '-')
			signe = (-1);
		(*i)++;
	}
	return (signe);
}

int	is_valid_num(char *str)
{
	int		i;
	int		signe;
	long	result;

	i = 0;
	result = 0;
	if (!str)
		return (0);
	signe = get_signe(str, &i);
	if (str[i] == '\0')
		return (0);
	while (str[i])
	{
		if (!(str[i] >= '0' && str[i] <= '9'))
			return (0);
		result = result * 10 + (str[i] - '0');
		if (result * signe > 2147483647 || result * signe < -2147483648)
			return (0);
		i++;
	}
	return (1);
}
