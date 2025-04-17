#include "fractol.h"

int get_color(int iterations, int max_iter)
{
    double t;
    int r, g, b;
    
    if (iterations == max_iter)
        return (0x000000);
        
    t = (double)iterations / max_iter;
    r = (int)(9 * (1 - t) * t * t * t * 255);
    g = (int)(15 * (1 - t) * (1 - t) * t * t * 255);
    b = (int)(8.5 * (1 - t) * (1 - t) * (1 - t) * t * 255);
    
    return ((r << 16) | (g << 8) | b);
}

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
			color = get_color(iter, data->max_iter);
			pixel(data, x, y, color);
			x++;
		}
		y++;
	}
	mlx_put_image_to_window(data->mlx, data->win, data->img, 0, 0);
}
