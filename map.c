/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   map.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alounici <alounici@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/03 18:52:48 by alounici          #+#    #+#             */
/*   Updated: 2026/06/08 19:49:22 by alounici         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

int	check_collect(t_data *game)
{
	int	y;
	int	x;
	int	res;

	y = 0;
	x = 0;
	res = 0;
	while (game->map[y])
	{
		x = 0;
		while (game->map[y][x])
		{
			if (game->map[y][x] == 'C')
			{
				res++;
			}
			x++;
		}
		y++;
	}
	return (res);
}

int	resetmap(t_data *game, int i, int ii)
{
	if (i < 0 || ii < 0 || i >= game->height || ii >= game->width)
		return (0);
	if (game->map[i][ii] == 'K')
		game->map[i][ii] = 'C';
	else if (game->map[i][ii] != 'V' && game->map[i][ii] != 'L')
		return (0);
	else if (game->map[i][ii] == 'L')
		game->map[i][ii] = 'P';
	else
		game->map[i][ii] = '0';
	resetmap(game, i - 1, ii);
	resetmap(game, i + 1, ii);
	resetmap(game, i, ii - 1);
	resetmap(game, i, ii + 1);
	return (1);
}

int	accesible_collect(t_data *game, int i, int ii)
{
	if (i < 0 || ii < 0 || i >= game->height || ii >= game->width)
		return (0);
	if (game->map[i][ii] == 'C')
	{
		game->acc++;
		game->map[i][ii] = 'K';
	}
	if (game->map[i][ii] == 'E')
		game->exacc++;
	else if (game->map[i][ii] != '0' && game->map[i][ii] != 'P')
		return (0);
	else if (game->map[i][ii] == 'P')
		game->map[i][ii] = 'L';
	else
		game->map[i][ii] = 'V';
	accesible_collect(game, i - 1, ii);
	accesible_collect(game, i + 1, ii);
	accesible_collect(game, i, ii - 1);
	accesible_collect(game, i, ii + 1);
	return (1);
}

int	content_check(t_data *game)
{
	int		i;
	int		ii;

	i = 1;
	contentinit(game);
	while (game->map[i])
	{
		ii = 0;
		while (game->map[i][ii + 1])
		{
			if (game->map[i][ii] == 'C')
				game->col++;
			if (game->map[i][ii] == 'P')
				accesplay(game, i, ii);
			if (game->map[i][ii] == 'E')
				game->ex++;
			ii++;
		}
		i++;
	}
	checkcont(game);
	return (1);
}

char	**ft_map(int fd, t_data *game)
{
	char	*row;
	int		i;
	int		len;

	i = 0;
	game->map = malloc(100 * sizeof(char **));
	row = get_next_line(fd);
	if (!row)
		ft_error(1, game);
	len = ft_strlen(row);
	if (len == 0)
		ft_error(1, game);
	while (row)
	{
		game->map[i] = row;
		row = get_next_line(fd);
		i++;
	}
	game->map[i++] = row;
	game->width = ft_strlen(game->map[0]);
	game->map[i] = NULL;
	game->height = i - 1;
	check(game);
	return (game->map);
}
