SRC = so_Long.c map.c map_wall_check.c get_next_line.c set.c utils.c ft_putnbr.c game_img.c check.c movements.c
OBJ = $(SRC:.c=.o)
NAME = so_long
CC = gcc -g
CFLAGS = -Wall -Wextra -Werror
HEADER = so_long.h
MLX_DIR = mlx
MLX = $(MLX_DIR)/libmlx.a
MLX_URL = https://github.com/42Paris/minilibx-linux.git

all: mlx_get $(NAME)

mlx_get:
	@if [ ! -d "$(MLX_DIR)" ]; then \
		echo "Cloning MiniLibX..."; \
		git clone $(MLX_URL) $(MLX_DIR); \
	fi
	@$(MAKE) -C $(MLX_DIR)

%.o: %.c $(HEADER)
	$(CC) $(CFLAGS) -I$(MLX_DIR) -c $< -o $@

$(NAME): $(OBJ)
	$(CC) $(OBJ) -L$(MLX_DIR) -lmlx -lXext -lX11 -lm -lz -o $(NAME)

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re mlx_get