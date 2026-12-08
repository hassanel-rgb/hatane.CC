/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_bonus.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: haelkhad <haelkhad@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 12:41:45 by haelkhad          #+#    #+#             */
/*   Updated: 2026/12/08 14:07:51 by haelkhad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line_bonus.h"

char	*read_to_stash(int fd, char *stash)
{
	char	*buf;
	ssize_t	bytes_read;

	buf = malloc(sizeof(char) * (size_t)BUFFER_SIZE + 1);
	if (!buf)
		return (free(stash), NULL);
	bytes_read = 1;
	while (bytes_read > 0 && !f_strchr(stash, '\n'))
	{
		bytes_read = read(fd, buf, (size_t)BUFFER_SIZE);
		if (bytes_read <= 0)
			break ;
		buf[bytes_read] = '\0';
		stash = strjoin(stash, buf);
		if (!stash)
			return (free(buf), NULL);
	}
	free(buf);
	if (bytes_read < 0)
		return (free(stash), NULL);
	return (stash);
}

char	*extract_line(char *stash)
{
	char	*ln;
	size_t	len;

	if (!stash || !stash[0])
		return (NULL);
	ln = f_strchr(stash, '\n');
	if (ln)
		len = (ln - stash) + 1;
	else
		len = slen(stash);
	ln = substr(stash, 0, len);
	return (ln);
}

char	*clean_stash(char *stash)
{
	char	*nl;
	char	*new_stash;

	if (!stash)
		return (NULL);
	nl = f_strchr(stash, '\n');
	if (!nl || !nl[1])
	{
		free(stash);
		return (NULL);
	}
	new_stash = substr(nl + 1, 0, slen(nl + 1));
	free(stash);
	return (new_stash);
}

char	*get_next_line(int fd)
{
	static char	*stash[MAX_FD];
	char		*line;

	if (fd < 0 || fd >= MAX_FD || BUFFER_SIZE <= 0)
		return (NULL);
	stash[fd] = read_to_stash(fd, stash[fd]);
	if (!stash[fd])
		return (NULL);
	line = extract_line(stash[fd]);
	if (!line)
	{
		free(stash[fd]);
		stash[fd] = NULL;
		return (NULL);
	}
	stash[fd] = clean_stash(stash[fd]);
	return (line);
}
