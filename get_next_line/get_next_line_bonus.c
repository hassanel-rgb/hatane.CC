/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: haelkhad <haelkhad@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 12:41:45 by haelkhad          #+#    #+#             */
/*   Updated: 2026/12/08 11:46:43 by haelkhad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line_bonus.h"

char	*read_to_statsh(int fd, char *statsh)
{
	char	*buf;
	ssize_t	bytes_read;

	buf = malloc(sizeof(char) * (size_t)BUFFER_SIZE + 1);
	if (!buf)
		return (free(statsh), NULL);
	bytes_read = 1;
	while (bytes_read > 0 && !f_strchr(statsh, '\n'))
	{
		bytes_read = read(fd, buf, (size_t)BUFFER_SIZE);
		if (bytes_read <= 0)
			break ;
		buf[bytes_read] = '\0';
		statsh = strjoin(statsh, buf);
		if (!statsh)
			return (free(buf), NULL);
	}
	free(buf);
	if (bytes_read < 0)
		return (free(statsh), NULL);
	return (statsh);
}

char	*extract_line(char *statsh)
{
	char	*ln;
	size_t	len;

	if (!statsh || !statsh[0])
		return (NULL);
	ln = f_strchr(statsh, '\n');
	if (ln)
		len = (ln - statsh) + 1;
	else
		len = slen(statsh);
	ln = substr(statsh, 0, len);
	return (ln);
}

char	*clean_statsh(char *statsh)
{
	char	*nl;
	char	*new_statsh;

	if (!statsh)
		return (NULL);
	nl = f_strchr(statsh, '\n');
	if (!nl || !nl[1])
	{
		free(statsh);
		return (NULL);
	}
	new_statsh = substr(nl + 1, 0, slen(nl + 1));
	free(statsh);
	return (new_statsh);
}

char	*get_next_line(int fd)
{
	static char	*statsh[MAX_FD];
	char		*line;

	if (fd < 0 || fd >= MAX_FD || BUFFER_SIZE <= 0)
		return (NULL);
	statsh[fd] = read_to_statsh(fd, statsh[fd]);
	if (!statsh[fd])
		return (NULL);
	line = extract_line(statsh[fd]);
	if (!line)
	{
		free(statsh[fd]);
		statsh[fd] = NULL;
		return (NULL);
	}
	statsh[fd] = clean_statsh(statsh[fd]);
	return (line);
}
