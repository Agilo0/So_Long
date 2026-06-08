/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   so_long.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: alounici <alounici@student.42barcel>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/04/03 20:30:06 by alounici          #+#    #+#             */
/*   Updated: 2024/04/03 20:47:26 by alounici         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "mlx/mlx.h"
#include <unistd.h>
#include <stdlib.h>
#include <stdio.h>

typedef struct cnt_s
{
	char	exit;
	char	collect;
	char	player;
	char	wall;
	char	space;
}				t_cnt;

typedef struct img_s
{
	void	*img_floor;
	void	*img_player;
	void	*img_exit;
	void	*img_wall;
	void	*img_collect;
	int		height;
	int		width;
}	t_img;

typedef struct pos_s
{
	int		x;
	int		y;
}				t_pos;

typedef struct data_s
{
	void	*mlx_ptr;
	void	*mlx_win;
	int		width;
	int		height;
	char	**map;
	char	**mapaux;
	int		ex;
	int		exacc;
	int		pla;
	int		col;
	int		acc;
	t_cnt	content;
	t_img	img;
	t_pos	pos;
	int		count;
}				t_data;

char	**ft_map(int fd, t_data *game);
char	*get_next_line(int fd);
char	*fill_stash(int fd, char *stash);
char	*extract_line(char *stash);
char	*update_stash(char *stash);
char	*ft_strdup(char *s1);
char	*ft_strchr(char *s, int c);
char	*ft_strjoingnl(char *stash, char *buffer);
char	*ft_strjoin(char *s1, char *s2);
int		ft_strlen(char *c);
char	*ft_substr(char *str, int start, int len);
int		ft_strstrpos(char *str, char *sub, int pos);
int		ft_contador_palabras(const char *s, char c);
char	**ft_free(char **s, int i);
char	**ft_split(char *s, char c);
char	*ft_get_map(int fd);
int		wall_check(t_data game);
int		is_wall_horizon(t_data *game);
int		is_wall_vert(t_data *game);
int		content_check(t_data *game);
void	set_content(t_data *game);
void	set_image(t_data *game);
void	create_game(t_data *game);
void	background(t_data *game);
void	elements(t_data *game);
void	move_top(t_data	*game);
void	move_down(t_data *game);
void	move_left(t_data *game);
void	move_right(t_data *game);
int		end(t_data *game);
void	new_pos(int pos_y, int pos_x, t_data *game);
int		check_collect(t_data *game);
int		format_check(t_data *game);
void	*ft_memset(void *pointer, unsigned char v, int n);
char	**ft_calloc(int c, int s);
void	pos_player(t_data *game, int j, int i);
void	ft_error(int i, t_data *game);
void	check(t_data *game);
void	char_check(t_data *game);
void	checkcont(t_data *game);
void	contentinit(t_data *game);
void	accesplay(t_data *game, int i, int ii);
int		accesible_collect(t_data *game, int i, int ii);
int		resetmap(t_data *game, int i, int ii);
void	ft_putchar(char c);
void	ft_putnbr(int nb);
void	printcount(int count);
void	printsuccess(int count);
