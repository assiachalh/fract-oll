NAME = fractol

SRC = main.c mandelbrot.c julia.c args.c draw.c pixel.c utils.c
OBJ = $(SRC:.c=.o)
CC = cc
CFLAGS = -Wall -Wextra -Werror

MLX = -lmlx -lXext -lX11 -lm -lbsd -o fractol
MATH = -lm

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) $(OBJ) -o $(NAME) $(MLX) $(MATH)

clean:
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)

re: fclean all
