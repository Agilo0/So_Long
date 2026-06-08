/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   movements.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alounici <alounici@student.42barcel>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/03 19:02:22 by alounici          #+#    #+#             */
/*   Updated: 2024/04/03 19:02:25 by alounici         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

void	new_pos(int pos_y, int pos_x, t_data *game)
{
	game->pos.y = pos_y;
	game->pos.x = pos_x;
}

void	move_top(t_data	*game)
{
	int	pos_x;
	int	pos_y;

	pos_x = game->pos.x;
	pos_y = game->pos.y;
	if (game->map[pos_y - 1][pos_x] != game->content.wall)
	{
		if (game->map[pos_y - 1][pos_x] != game->content.exit)
		{
			game->map[pos_y - 1][pos_x] = game->content.player;
			game->map[pos_y][pos_x] = game->content.space;
			game->count += 1;
			printcount(game->count);
		}
		else
		{
			if (!check_collect(game))
			{
				printsuccess(game->count);
				end(game);
			}
		}
		new_pos(pos_y - 1, pos_x, game);
	}
}

void	move_down(t_data *game)
{
	int	pos_y;
	int	pos_x;

	pos_y = game->pos.y;
	pos_x = game->pos.x;
	if (game->map[pos_y + 1][pos_x] != game->content.wall)
	{
		if (game->map[pos_y + 1][pos_x] != game->content.exit)
		{
			game->map[pos_y + 1][pos_x] = game->content.player;
			game->map[pos_y][pos_x] = game->content.space;
			game->count += 1;
			printcount(game->count);
		}
		else
		{
			if (!check_collect(game))
			{
				printsuccess(game->count);
				end(game);
			}
		}
		new_pos(pos_y + 1, pos_x, game);
	}
}

void	move_left(t_data *game)
{
	int	pos_y;
	int	pos_x;

	pos_y = game->pos.y;
	pos_x = game->pos.x;
	if (game->map[pos_y][pos_x - 1] != game->content.wall)
	{
		if (game->map[pos_y][pos_x - 1] != game->content.exit)
		{
			game->map[pos_y][pos_x - 1] = game->content.player;
			game->map[pos_y][pos_x] = game->content.space;
			game->count += 1;
			printcount(game->count);
		}
		else
		{
			if (!check_collect(game))
			{
				printsuccess(game->count);
				end(game);
			}
		}
		new_pos(pos_y, pos_x - 1, game);
	}
}

void	move_right(t_data *game)
{
	int	pos_y;
	int	pos_x;

	pos_y = game->pos.y;
	pos_x = game->pos.x;
	if (game->map[pos_y][pos_x + 1] != game->content.wall)
	{
		if (game->map[pos_y][pos_x + 1] != game->content.exit)
		{
			game->map[pos_y][pos_x + 1] = game->content.player;
			game->map[pos_y][pos_x] = game->content.space;
			game->count += 1;
			printcount(game->count);
		}
		else
		{
			if (!check_collect(game))
			{
				printsuccess(game->count);
				end(game);
			}
		}
		new_pos(pos_y, pos_x + 1, game);
	}
}
