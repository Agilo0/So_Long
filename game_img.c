/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   game_img.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alounici <alounici@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/21 21:34:43 by alounici          #+#    #+#             */
/*   Updated: 2026/06/08 20:04:55 by alounici         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"

void	elements(t_data *game)
{
	int	i;
	int	j;

	i = 0;
	j = 0;
	while (game->map[i])
	{
		j = 0;
		while (game->map[i][j++] && game->map[i][j] != '\n')
		{
			if (game->map[i][j] == game->content.collect)
				mlx_put_image_to_window(game->mlx_ptr, game->mlx_win,
					game->img.img_collect, j * 26, i * 26);
			if (game->map[i][j] == game->content.player)
			{
				mlx_put_image_to_window(game->mlx_ptr, game->mlx_win,
					game->img.img_player, j * 26, i * 26);
				pos_player(game, j, i);
			}
			if (game->map[i][j] == game->content.exit)
				mlx_put_image_to_window(game->mlx_ptr, game->mlx_win,
					game->img.img_exit, j * 26, i * 26);
		}
		i++;
	}
}

void	background(t_data *game)
{
	int	i;
	int	j;

	i = 0;
	j = 0;
	while (game->map[i])
	{
		j = 0;
		while (game->map[i][j] && game->map[i][j] != '\n')
		{
			if (game->map[i][j] == game->content.wall)
				mlx_put_image_to_window(game->mlx_ptr, game->mlx_win,
					game->img.img_wall, j * 26, i * 26);
			else
				mlx_put_image_to_window(game->mlx_ptr, game->mlx_win,
					game->img.img_floor, j * 26, i * 26);
			j++;
		}
		i++;
	}
}

int	visual(t_data *game)
{
	background(game);
	elements(game);
	return (0);
}

int key_hook(int keycode, t_data *game)
{
	if (keycode == 119)
		move_top(game);
	if (keycode == 115)
		move_down(game);
	if (keycode == 97)
		move_left(game);
	if (keycode == 100)
		move_right(game);
	if (keycode == 65307)
		end(game);
	return (0);
}

void	create_game(t_data *game)
{
	mlx_loop_hook(game->mlx_ptr, visual, game);
	mlx_hook(game->mlx_win, 2, 1L << 0, key_hook, game);
	mlx_hook(game->mlx_win, 17, 0L, end, game);
	mlx_loop(game->mlx_ptr);
}
