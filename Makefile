SRC = so_Long.c map.c map_wall_check.c get_next_line.c set.c utils.c ft_putnbr.c game_img.c check.c movements.c 

OBJ = $(SRC:.c=.o)

NAME = so_long

CC = gcc -g
CFLAGS = -Wall -Wextra -Werror 
HEADER = so_long.h

MLX_DIR = mlx
MLX = $(MLX_DIR)/libmlx.a

all: $(NAME)

$(MLX):
	$(MAKE) -C $(MLX_DIR)

%.o: %.c
	$(CC) $(CFLAGS) -Imlx -c $< -o $@

$(NAME): $(OBJ) $(MLX)
	$(CC) $(OBJ) -L$(MLX_DIR) -lmlx -lXext -lX11 -lm -lz -o $(NAME)

clean:
	rm -f $(OBJ)
	$(MAKE) -C $(MLX_DIR) clean

fclean: clean
	rm -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
