/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alounici <alounici@student.42barcel>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/03 18:57:52 by alounici          #+#    #+#             */
/*   Updated: 2024/04/03 18:57:57 by alounici         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

void	char_check(t_data *game)
{
	int	i;
	int	j;

	i = 0;
	while (game->map[i])
	{
		j = 0;
		while (game->map[i][j])
		{
			if (game->map[i][j] != '1' && game->map[i][j] != '0' &&
				game->map[i][j] != 'C' && game->map[i][j] != 'P' &&
				game->map[i][j] != 'E' && game->map[i][j] != '\0' &&
				game->map[i][j] != '\n')
				ft_error(2, game);
			j++;
		}
		i++;
	}
}

void	check(t_data *game)
{
	int	wall;
	int	content;
	int	format;

	wall = wall_check(*game);
	content = content_check(game);
	format = format_check(game);
	char_check(game);
	if (wall == 0 || content == 0 || format == 0
		|| game->width - 1 == game->height)
		ft_error(2, game);
}

void	checkcont(t_data *game)
{
	if (game->col == 0 || game->pla != 1
		|| game->ex != 1 || game->col != game->acc)
		ft_error(2, game);
}

void	contentinit(t_data *game)
{
	game->pla = 0;
	game->col = 0;
	game->acc = 0;
	game->ex = 0;
	game->exacc = 0;
}

void	accesplay(t_data *game, int i, int ii)
{
	game->pla++;
	accesible_collect(game, i, ii);
	resetmap(game, i, ii);
}
