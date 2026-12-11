/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line_utils.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: etpauper <etpauper@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/19 16:02:30 by etpauper          #+#    #+#             */
/*   Updated: 2026/11/24 16:45:58 by etpauper         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "get_next_line.h"

size_t	get_strlen(char *str)
{
	size_t	i;

	if (!str)
		return (0);
	i = 0;
	while (str[i])
		i++;
	return (i);
}

void	*get_calloc(size_t nb, size_t size)
{
	char	*str;
	size_t	i;
	size_t	length;

	if (nb == 0 || size == 0)
		return (NULL);
	length = (nb * size);
	str = malloc(sizeof(char) * (length + 1));
	if (!str)
		return (NULL);
	i = 0;
	while (i <= length)
	{
		str[i] = '\0';
		i++;
	}
	return (str);
}

char	*get_split(char *stash)
{
	int	i;

	if (!stash)
		return (NULL);
	i = 0;
	while (stash[i] && stash[i] != '\n')
		i++;
	if (!stash[i])
		return (get_calloc(1, sizeof(char)));
	else
		i++;
	return (get_strdup(stash + i, '\0'));
}

char	*get_strjoin(char *s1, char *s2)
{
	char	*strj;
	int		i;
	int		j;

	if (!s1 || !*s1)
		return (get_strdup(s2, '\0'));
	if (!s2 || !*s2)
		return (get_strdup(s1, '\0'));
	strj = get_calloc((get_strlen(s1) + get_strlen(s2) + 1), sizeof(char));
	if (!strj)
		return (NULL);
	i = -1;
	while (s1[++i])
		strj[i] = s1[i];
	j = -1;
	while (s2[++j])
		strj[i + j] = s2[j];
	strj[i + j] = '\0';
	return (strj);
}

char	*get_strdup(char *str, char c)
{
	int		i;
	int		length;
	char	*newstr;

	if (!str)
		return (NULL);
	length = 0;
	while (str[length] && str[length] != c)
		length++;
	newstr = get_calloc((length + 1), sizeof(char));
	if (!newstr)
		return (NULL);
	i = 0;
	while (str[i] && i <= length)
	{
		newstr[i] = str[i];
		i++;
	}
	newstr[i] = '\0';
	return (newstr);
}
