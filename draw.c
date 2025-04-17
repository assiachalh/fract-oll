#include "fractol.h"

void	draw(t_data *data)
{
	int x;
    int y;
	double real;
    double imag;
	int color;
    int iter;

	y = 0;
	while (y < HEIGHT)
	{
		x = 0;
		while (x < WIDTH)
		{
			real = (x - WIDTH / 2.0) / data->zoom + data->x_offset;
			imag = (y - HEIGHT / 2.0) / data->zoom + data->y_offset;
			if (data->fractal_type == 1)
				iter = mandelbrot(real, imag, data->max_iter);
			else
				iter = julia(real, imag, data);
			color = iter * 0x00F0F0;
			pixel(data, x, y, color);
			x++;
		}
		y++;
	}
	mlx_put_image_to_window(data->mlx, data->win, data->img, 0, 0);
}
