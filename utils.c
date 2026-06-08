/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alounici <alounici@student.42barcel>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/03 19:44:45 by alounici          #+#    #+#             */
/*   Updated: 2024/04/03 20:25:48 by alounici         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

int	ft_copy(char *stash, char *mem)
{
	int	i;

	i = 0;
	while (stash[i] != '\0')
	{
		mem[i] = stash[i];
		i++;
	}
	return (i);
}

char	*ft_strjoingnl(char *stash, char *buffer)
{
	size_t	i;
	size_t	j;
	size_t	len1;
	size_t	len2;
	char	*mem;

	j = 0;
	if (!stash)
	{
		stash = malloc(sizeof(char));
		if (!stash)
			return (NULL);
		stash[0] = '\0';
	}
	len1 = ft_strlen(stash);
	len2 = ft_strlen(buffer);
	mem = malloc((len1 + len2 + 1) * sizeof(char));
	if (mem == NULL)
		return (NULL);
	i = ft_copy(stash, mem);
	while (buffer[j] != '\0')
		mem[i++] = buffer[j++];
	mem[i] = '\0';
	free(stash);
	return (mem);
}

int	ft_strlen(char *str)
{
	int	i;

	i = 0;
	while (str[i] != '\0')
		i++;
	return (i);
}

char	*ft_strchr(char *s, int c)
{
	char	ch;

	ch = (char)c;
	while (*s != '\0')
	{
		if (*s == ch)
			return ((char *)s);
		s++;
	}
	if (ch == '\0' && *s == '\0')
		return ((char *)s);
	return (NULL);
}

int	ft_strstrpos(char *str, char *sub, int pos)
{
	int	i;
	int	j;

	i = 0;
	j = 0;
	while (i < pos)
	{
		i++;
	}
	if (!str[i])
		return (0);
	while (str[i] && sub[j])
	{
		if (str[i] != sub[j])
			return (0);
		j++;
		i++;
	}
	return (1);
}
