#ifndef FRACTOL_H
# define FRACTOL_H

# include <math.h>
# include <mlx.h>
# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

# define WIDTH 800
# define HEIGHT 800

typedef struct s_data
{
	void	*mlx;
	void	*win;
	void	*img;
	char	*addr;
	int		bits_per_pixel;
	int		line_length;
	int		endian;
	double	zoom;
	double	x_offset;
	double	y_offset;
	int		max_iter;
	double	julia_re;
	double	julia_im;
	int		fractal_type;
}			t_data;

void		pixel(t_data *data, int x, int y, int color);
void		draw(t_data *data);
int			mandelbrot(double x, double y, int max_iter);
int			julia(double x, double y, t_data *data);
int			handle_key(int keycode, t_data *data);
int			handle_mouse(int button, int x, int y, t_data *data);
int			close_window(t_data *data);
void		check_args(int argc, char **argv, t_data *data);
int			ft_strcmp(char *s1, char *s2);
double		update_atoi(char *str);
int get_color(int iterations, int max_iter);

#endif
