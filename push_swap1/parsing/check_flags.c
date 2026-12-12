/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_flags.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ottouije <ottouije@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 14:27:20 by ottouije          #+#    #+#             */
/*   Updated: 2026/12/08 14:32:19 by ottouije         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	check_duplicates(char **duplic, int size)
{
	int	i;
	int	j;

	i = 0;
	while (i < size - 1)
	{
		j = i + 1;
		while (j < size)
		{
			if (ft_strcmp(duplic[i], duplic[j]) == 0)
				return (1);
			j++;
		}
		i++;
	}
	return (0);
}

int	is_valid_flag(char *arg)
{
	char	*flags[5];
	int		j;

	flags[0] = "--simple";
	flags[1] = "--medium";
	flags[2] = "--complex";
	flags[3] = "--adaptive";
	flags[4] = NULL;
	j = 0;
	while (flags[j])
	{
		if (ft_strcmp(arg, flags[j]) == 0)
			return (1);
		j++;
	}
	return (0);
}

int	check_flags(int argc, char **argv)
{
	int		i;
	int		f;
	char	*duplic[5];

	i = 1;
	f = 0;
	while (i < argc)
	{
		if (argv[i][0] == '-' && argv[i][1] == '-')
		{
			if (!is_valid_flag(argv[i]))
				return (-1);
			duplic[f++] = argv[i];
		}
		else
			break ;
		i++;
	}
	if (check_duplicates(duplic, f) == 1)
		return (-1);
	if (i == argc)
		return (-1);
	return (i);
}
