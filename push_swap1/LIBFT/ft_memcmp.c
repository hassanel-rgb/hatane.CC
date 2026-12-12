/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ottouije <ottouije@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/16 15:31:38 by ottouije          #+#    #+#             */
/*   Updated: 2026/10/24 22:21:19 by ottouije         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	const unsigned char	*p;
	const unsigned char	*f;
	size_t				i;

	i = 0;
	p = (const unsigned char *)s1;
	f = (const unsigned char *)s2;
	while (i < n)
	{
		if (p[i] != f[i])
			return (p[i] - f[i]);
		i++;
	}
	return (0);
}
