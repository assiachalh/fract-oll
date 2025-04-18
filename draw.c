/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   draw.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aschalh <aschalh@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/18 16:10:23 by aschalh           #+#    #+#             */
/*   Updated: 2025/04/18 16:48:42 by aschalh          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

int	get_color(int iterations, int max_iter)
{
	double	t;
	int		red;
	int		green;
	int		blue;

	if (iterations == max_iter)
		return (0xff00ff);
	t = (double)iterations / max_iter;
	red = 4 * (1 - t) * t * 255;
	green = 6 * t * t * 255;
	blue = 10 * (1 - t) * (1 - t) * 255;
	return ((red << 16) | (green << 8) | blue);
}

static int	get_iterations(double real, double imag, t_data *data)
{
	if (data->fra_type == 1)
		return (mandelbrot(real, imag, data->max_iter));
	else
		return (julia(real, imag, data));
}

static void	draw_line(t_data *data, int y)
{
	int		x;
	double	real;
	double	imag;
	int		iter;

	x = 0;
	while (x < WIDTH)
	{
		real = (x - WIDTH / 2.0) / data->zoom + data->x_offset;
		imag = (y - HEIGHT / 2.0) / data->zoom + data->y_offset;
		iter = get_iterations(real, imag, data);
		pixel(data, x, y, get_color(iter, data->max_iter));
		x++;
	}
}

void	draw(t_data *data)
{
	int	y;

	y = 0;
	while (y < HEIGHT)
	{
		draw_line(data, y);
		y++;
	}
	mlx_put_image_to_window(data->mlx, data->win, data->img, 0, 0);
}
