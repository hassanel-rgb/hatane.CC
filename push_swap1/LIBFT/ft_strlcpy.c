/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcpy.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ottouije <ottouije@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/14 12:10:10 by ottouije          #+#    #+#             */
/*   Updated: 2026/10/24 22:22:47 by ottouije         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcpy(char *dest, const char *src, size_t size)
{
	size_t	i;
	size_t	b;

	i = 0;
	b = 0;
	while (src[i])
		i++;
	if (size == 0)
		return (i);
	while ((size > 0) && (b < size - 1) && (src[b]))
	{
		dest[b] = src[b];
		b++;
	}
	dest[b] = '\0';
	return (i);
}
