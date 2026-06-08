/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   so_Long.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alounici <alounici@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/21 21:17:27 by alounici          #+#    #+#             */
/*   Updated: 2026/06/08 20:44:15 by alounici         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "mlx/mlx.h"
#include "so_long.h"
#include <stdlib.h>
#include <string.h>
#include <fcntl.h>
#include <stdio.h>

void	ft_init(t_data *game)
{
	void	*win;
	int		width;
	int		height;

	width = (game->width - 1) * 32;
	height = game->height * 32;
	win = mlx_new_window(game->mlx_ptr, width, height, "SO_LONG");
	game->mlx_win = win;
	if (game->mlx_win == NULL)
		return ;
	create_game(game);
}

void	ft_freemap(t_data *game)
{
	int	i;

	i = 0;
	while (game->map[i])
	{
		free(game->map[i]);
		i++;
	}
	free(game->map);
}

int	main(int argc, char **argv)
{
	t_data	game;
	int		fd;

	if (argc == 2)
	{
		if (ft_strstrpos(argv[1], ".ber", ft_strlen(argv[1] + 4)) == 0)
			ft_error(1, &game);
		game.mlx_ptr = mlx_init();
		fd = open(argv[1], O_RDONLY);
		if (!fd)
			ft_error(1, &game);
		game.map = ft_map(fd, &game);
		if (!game.map)
			ft_error(2, &game);
		set_image(&game);
		set_content(&game);
		ft_init(&game);
		ft_freemap(&game);
	}
}
