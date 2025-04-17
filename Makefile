NAME = fractol

SRC = main.c mandelbrot.c julia.c args.c draw.c pixel.c utils.c hooks.c
OBJ = $(SRC:.c=.o)
CC = cc
CFLAGS = -Wall -Wextra -Werror

MLX = -lmlx -lXext -lX11 -lbsd
MATH = -lm

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) $(OBJ) $(MLX) $(MATH) -o $(NAME)

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all

