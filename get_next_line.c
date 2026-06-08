/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_next_line.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alounici <alounici@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2023/10/24 20:02:42 by alounici          #+#    #+#             */
/*   Updated: 2026/06/08 19:52:46 by alounici         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <unistd.h>
#include <stdio.h>
#include <stdlib.h>
#include "so_long.h"

char	*true_free(char **ptr)
{
	free(*ptr);
	*ptr = NULL;
	return (NULL);
}

char	*update_stash(char *stash)
{
	size_t	len;
	size_t	lentot;
	size_t	i;
	char	*new_stash;

	len = 0;
	i = 0;
	lentot = ft_strlen(stash);
	while (stash[len] != '\0' && stash[len] != '\n')
		len++;
	if (!stash[len])
		return (true_free(&stash));
	len++;
	new_stash = malloc(sizeof(char) * (lentot - len + 1));
	if (new_stash == NULL)
		return (true_free(&stash));
	while (stash[len])
		new_stash[i++] = stash[len++];
	new_stash[i] = '\0';
	free(stash);
	return (new_stash);
}

char	*extract_line(char *stash)
{
	char	*line;
	size_t	i;
	size_t	len;

	len = 0;
	i = 0;
	while (stash[len] != '\0' && stash[len] != '\n')
		len++;
	if (stash[len] == '\n')
		len++;
	line = malloc((len + 1) * sizeof(char));
	if (line == NULL)
		return (NULL);
	while ((stash[i] != '\n' && stash[i] != '\0'))
	{
		line[i] = stash[i];
		i++;
	}
	if (stash[i] == '\n')
	{
		line[i] = stash[i];
		i++;
	}
	line[i] = '\0';
	return (line);
}

char	*fill_stash(int fd, char *stash)
{
	char	*buffer;
	int		readed_bytes;

	readed_bytes = 1;
	buffer = malloc(sizeof(char) * (10 + 1));
	if (buffer == NULL)
		return (true_free(&stash));
	buffer[0] = '\0';
	while (readed_bytes > 0 && !ft_strchr(buffer, '\n'))
	{
		readed_bytes = read(fd, buffer, 10);
		if (readed_bytes == -1)
		{
			free(buffer);
			free(stash);
			return (NULL);
		}
		buffer[readed_bytes] = '\0';
		stash = ft_strjoingnl(stash, buffer);
	}
	free(buffer);
	return (stash);
}

char	*get_next_line(int fd)
{
	char		*line;
	static char	*stash = NULL;

	line = NULL;
	if (fd < 0)
		return (NULL);
	stash = fill_stash(fd, stash);
	if (stash == NULL)
		return (NULL);
	line = extract_line(stash);
	if (line == NULL)
		return (true_free(&stash));
	stash = update_stash(stash);
	if (line[0] == '\0')
	{
		free(line);
		return (true_free(&stash));
	}
	return (line);
}
