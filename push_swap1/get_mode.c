/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_mode.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ottouije <ottouije@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/16 09:42:08 by ottouije          #+#    #+#             */
/*   Updated: 2026/12/16 09:42:26 by ottouije         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	get_mode(int argc, char **argv)
{
	int	i;

	i = 1;
	(void)argc;
	while (argv[i])
	{
		if (argv[i][0] == '-' && argv[i][1] == '-')
		{
			if (ft_strcmp(argv[i], "--simple") == 0)
				return (SIMPLE);
			if (ft_strcmp(argv[i], "--medium") == 0)
				return (MEDIUM);
			if (ft_strcmp(argv[i], "--complex") == 0)
				return (COMPLEX);
			if (ft_strcmp(argv[i], "--adaptive") == 0)
				return (ADAPTIVE);
		}
		i++;
	}
	return (ADAPTIVE);
}

void	select_algorithm(t_stack *a, t_stack *b, int mode)
{
	if (mode == SIMPLE)
		simple_sort(a, b);
	else if (mode == MEDIUM)
		medium_sort(a, b);
}
