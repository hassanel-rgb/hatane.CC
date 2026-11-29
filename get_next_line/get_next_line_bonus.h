/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_bonus.h                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: haelkhad <haelkhad@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 12:42:11 by haelkhad          #+#    #+#             */
/*   Updated: 2026/11/29 13:17:35 by haelkhad         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_BONUS_H
# define GET_NEXT_LINE_BONUS_H

# include <fcntl.h>
# include <stdlib.h>
# include <unistd.h>

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 42
# endif

char	*get_next_line(int fd);
size_t	slen(const char *s);
char	*strchr(const char *s, int c);
char	*strjoin(char *s1, char *s2);
char	*substr(char *s, unsigned int start, size_t len);
char	*strdup(const char *s);
char	*read_to_statsh(int fd, char *statsh);
char	*extract_line(char *statsh);
char	*clean_statsh(char *statsh);

#endif