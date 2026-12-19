/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check_flags.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: haelkhad <haelkhad@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 14:27:20 by ottouije          #+#    #+#             */
/*   Updated: 2026/12/19 20:23:29 by haelkhad         ###   ########.fr       */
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

static int	parse_one_flag(char *arg, int *bench, int *modes)
{
	if (ft_strcmp(arg, "--bench") == 0)
	{
		if (*bench)
			return (0);
		*bench = 1;
		return (1);
	}
	if (is_valid_flag(arg))
	{
		(*modes)++;
		if (*modes > 1)
			return (0);
		return (1);
	}
	return (0);
}

int	check_flags(int argc, char **argv)
{
	int	i;
	int	bench;
	int	modes;

	i = 1;
	bench = 0;
	modes = 0;
	while (i < argc && argv[i][0] == '-' && argv[i][1] == '-')
	{
		if (!parse_one_flag(argv[i], &bench, &modes))
			return (-1);
		i++;
	}
	if (i == argc)
		return (-1);
	return (i);
}

