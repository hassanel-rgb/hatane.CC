/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ottouije <ottouije@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/17 15:26:15 by ottouije          #+#    #+#             */
/*   Updated: 2026/11/03 21:19:49 by ottouije         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static int	count_words(char const *str, char c)
{
	int	i;
	int	counter;

	i = 0;
	counter = 0;
	while (str[i])
	{
		if ((str[i] != c) && (i == 0 || str[i - 1] == c))
			counter++;
		i++;
	}
	return (counter);
}

static char	**ft_free_res(char **res, size_t word)
{
	while (word > 0)
		free(res[--word]);
	free(res);
	return (NULL);
}

static char	**ft_all_here(char const *s, char c, char **arr)
{
	size_t	i;
	size_t	start;
	size_t	word;

	i = 0;
	word = 0;
	while (s[i])
	{
		while (s[i] == c)
			i++;
		if (!s[i])
			break ;
		start = i;
		while (s[i] && s[i] != c)
			i++;
		arr[word] = ft_substr(s, start, i - start);
		if (!arr[word])
			return (ft_free_res(arr, word));
		word++;
	}
	arr[word] = NULL;
	return (arr);
}

char	**ft_split(char const *s, char c)
{
	char	**result;

	if (!s)
		return (NULL);
	result = malloc((count_words(s, c) + 1) * sizeof(char *));
	if (!result)
		return (NULL);
	return (ft_all_here(s, c, result));
}
