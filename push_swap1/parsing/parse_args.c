/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_args.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ottouije <ottouije@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 16:42:55 by ottouije          #+#    #+#             */
/*   Updated: 2026/12/08 14:33:40 by ottouije         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	count_num(int argc, char **argv, int start)
{
	int	i;
	int	j;
	int	counter;

	i = start;
	counter = 0;
	while (i < argc)
	{
		j = 0;
		while (argv[i][j])
		{
			if (argv[i][j] != ' ' && (j == 0 || argv[i][j - 1] == ' '))
				counter++;
			j++;
		}
		i++;
	}
	return (counter);
}

char	*return_str(char *argv, int *i)
{
	int		start;
	char	*str;

	start = *i;
	while (argv[*i] && argv[*i] != ' ')
		(*i)++;
	str = malloc((*i - start + 1) * sizeof(char));
	if (!str)
		return (NULL);
	ft_memcpy(str, argv + start, *i - start);
	str[*i - start] = '\0';
	return (str);
}

int	process_args(char *argv, int *arr, int *index)
{
	int		i;
	char	*str;

	i = 0;
	while (argv[i])
	{
		while (argv[i] == ' ')
			i++;
		if (argv[i] == '\0')
			break ;
		str = return_str(argv, &i);
		if (!str)
			return (-1);
		if (is_valid_num(str) == 0)
		{
			free(str);
			return (-1);
		}
		arr[*index] = ft_atoi(str);
		(*index)++;
		free(str);
	}
	return (0);
}

int	*get_numbers(int argc, char **argv, int *size, int start)
{
	int	*arr;
	int	i;
	int	index;

	*size = count_num(argc, argv, start);
	if (*size == 0)
		return (NULL);
	arr = malloc((*size) * sizeof(int));
	if (!arr)
		return (NULL);
	i = start;
	index = 0;
	while (i < argc)
	{
		if (process_args(argv[i], arr, &index) == -1)
		{
			free(arr);
			return (NULL);
		}
		i++;
	}
	return (arr);
}
