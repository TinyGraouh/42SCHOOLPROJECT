/* ************************************************************************** */
/*																			  */
/*														  :::	   ::::::::   */
/*	 get_next_line.h									:+:		 :+:	:+:   */
/*													  +:+ +:+		  +:+	  */
/*	 By: etpauper <etpauper@learner.42.tech>		+#+  +:+	   +#+		  */
/*												  +#+#+#+#+#+	+#+			  */
/*	 Created: 2026/11/19 16:03:14 by etpauper		   #+#	  #+#			  */
/*	 Updated: 2026/11/24 16:29:08 by etpauper		  ###	########.fr		  */
/*																			  */
/* ************************************************************************** */

#ifndef GET_NEXT_LINE_H
# define GET_NEXT_LINE_H

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 1024
# endif

# include <stdlib.h>
# include <unistd.h>

size_t	get_strlen(char *str);
char	*get_strdup(char *str, char c);
char	*get_split(char *stash);
char	*get_strchr(char *str);
char	*get_next_line(int fd);
char	*get_strjoin(char *s1, char *s2);
char	*free_stash(char **stash);
ssize_t		get_line(char **stash, ssize_t rvalue, int fd);
int		emergency_free(char *s1, ssize_t rvalue);
void	*get_calloc(size_t nb, size_t size);

#endif
