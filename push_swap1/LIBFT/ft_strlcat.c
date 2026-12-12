/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ottouije <ottouije@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/14 11:37:50 by ottouije          #+#    #+#             */
/*   Updated: 2026/10/24 22:22:40 by ottouije         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dest, const char *src, size_t size)
{
	size_t	i;
	size_t	ln;
	size_t	ls;

	i = 0;
	ln = ft_strlen(dest);
	ls = ft_strlen(src);
	if (size <= ln || size == 0)
		return (size + ls);
	while (src[i] && (ln + i) < (size - 1))
	{
		dest[ln + i] = src[i];
		i++;
	}
	dest[ln + i] = '\0';
	return (ln + ls);
}
