/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: etpauper <etpauper@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 16:00:38 by etpauper          #+#    #+#             */
/*   Updated: 2026/11/26 15:23:50 by etpauper         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

int	emergency_free(char *s1, ssize_t value)
{
	if (!s1 || value == -1)
	{
		free(s1);
		return (-1);
	}
	return (0);
}

char	*get_strchr(char *str)
{
	if (!str)
		return (NULL);
	while (*str && *str != '\n')
		str++;
	if (*str == '\n')
		return (str);
	return (NULL);
}

char	*free_stash(char **stash)
{
	free(*stash);
	*stash = NULL;
	return (*stash);
}

ssize_t	get_line(char **stash, ssize_t rvalue, int fd)
{
	char		*str;

	str = get_calloc((BUFFER_SIZE + 1), sizeof(char));
	if (!str)
		return (-1);
	while (!get_strchr(*stash) && rvalue > 0)
	{
		rvalue = read(fd, str, BUFFER_SIZE);
		if (rvalue >= 0)
		{
			str[rvalue] = '\0';
		}
		*stash = get_strjoin(*stash, str);
		if (!*stash)
		{
			free(*stash);
			*stash = NULL;
			return (emergency_free(str, rvalue));
		}
	}
	free(str);
	return (rvalue);
}

char	*get_next_line(int fd)
{
	static char	*stash;
	char		*line;
	ssize_t		rvalue;

	if (fd < 0 || BUFFER_SIZE <= 0)
		return (NULL);
	rvalue = 1;
	rvalue = get_line(&stash, rvalue, fd);
	if (rvalue == -1)
		return (free_stash(&stash));
	else if (rvalue == 0)
		if (stash[0] == '\0')
			return (free_stash(&stash));
	line = get_strdup(stash, '\n');
	if (!line)
		return (free_stash(&stash));
	stash = get_split(stash);
	if (!stash)
	{
		free(line);
		return (free_stash(&stash));
	}
	return (line);
}
