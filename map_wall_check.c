/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   map_wall_check.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alounici <alounici@student.42barcel>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/03 19:05:58 by alounici          #+#    #+#             */
/*   Updated: 2024/04/03 19:15:59 by alounici         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

int	is_wall_horizon(t_data *game)
{
	int		i;
	int		j;
	char	c;

	i = 1;
	j = 0;
	while (j < (game->width - 1))
	{
		c = game->map[0][j];
		if (c != '1')
			return (0);
		j++;
	}
	while (i < game->height - 1)
		i++;
	j = 0;
	while (j < (game->width - 1))
	{
		c = game->map[i][j];
		j++;
	}
	return (1);
}

int	is_wall_vert(t_data *game)
{
	int		i;
	int		j;
	char	c;

	i = 0;
	j = 1;
	while (i < game->height)
	{
		j = 0;
		c = game->map[i][j];
		if (c != '1')
			return (0);
		while (j < game-> width - 2)
		{
			j++;
		}
		c = game->map[i][j];
		if (c != '1')
			return (0);
		i++;
	}
	return (1);
}

int	wall_check(t_data game)
{
	if (!is_wall_horizon(&game))
		return (0);
	if (!is_wall_vert(&game))
		return (0);
	return (1);
}

int	format_check(t_data *game)
{
	int	i;
	int	j;

	i = 0;
	while (game->map[i + 1])
	{
		j = 0;
		while (game->map[i][j])
			j++;
		if (j != game->width)
			return (0);
		i++;
	}
	j = 0;
	while (game->map[i][j])
		j++;
	if (j != game->width - 1)
		return (0);
	if (i < 3 || j < 3)
		return (0);
	return (1);
}
