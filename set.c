/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   set.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alounici <alounici@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/03 19:17:51 by alounici          #+#    #+#             */
/*   Updated: 2026/06/08 20:43:33 by alounici         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "so_long.h"
#include <string.h>

void	set_image(t_data *game)
{
	game->img.width = 32;
	game->img.height = 32;
	game->img.img_wall = mlx_xpm_file_to_image(game->mlx_ptr, "imgxpm/wall.xpm",
			&(game->img.width), &(game->img.height));
	game->img.img_collect = mlx_xpm_file_to_image(game->mlx_ptr,
			"imgxpm/collect.xpm",
			&(game->img.width), &(game->img.height));
	game->img.img_exit = mlx_xpm_file_to_image(game->mlx_ptr,
			"imgxpm/exit.xpm",
			&(game->img.width), &(game->img.height));
	game->img.img_player = mlx_xpm_file_to_image(game->mlx_ptr,
			"imgxpm/player.xpm",
			&(game->img.width), &(game->img.height));
	game->img.img_floor = mlx_xpm_file_to_image(game->mlx_ptr,
			"imgxpm/floor.xpm",
			&(game->img.width), &(game->img.height));
}

void	set_content(t_data *game)
{
	game->content.exit = 'E';
	game->content.collect = 'C';
	game->content.player = 'P';
	game->content.wall = '1';
	game->content.space = '0';
}

int	end(t_data *game)
{
	int	i;

	i = 0;
	if (game->map != NULL)
	{
		while (game->map[i])
		{
			free(game->map[i]);
			i++;
		}
		free(game->map);
		mlx_destroy_image(game->mlx_ptr, game->img.img_exit);
		mlx_destroy_image(game->mlx_ptr, game->img.img_wall);
		mlx_destroy_image(game->mlx_ptr, game->img.img_floor);
		mlx_destroy_image(game->mlx_ptr, game->img.img_player);
		mlx_destroy_image(game->mlx_ptr, game->img.img_collect);
	}
	mlx_destroy_window(game->mlx_ptr, game->mlx_win);
	exit(1);
}

void	pos_player(t_data *game, int j, int i)
{
	game->pos.x = j;
	game->pos.y = i;
}

void	ft_error(int err, t_data *game)
{
	int	i;

	i = 0;
	write(1, "Error\n", 6);
	if (err == 1)
	{
		write(1, "Invalid file", 12);
	}
	if (err == 2)
	{
		write(1, "Misconfiguration of the map\n", 28);
		while (game->map[i])
		{
			free(game->map[i]);
			i++;
		}
		free(game->map);
	}
	exit(1);
}
