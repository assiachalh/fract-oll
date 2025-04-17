#include "fractol.h"

int	julia(double x, double y, t_data *data)
{
	double zx = x;
	double zy = y;
	double tmp;
	int i = 0;
	while (zx * zx + zy * zy < 4 && i < data->max_iter)
	{
		tmp = zx * zx - zy * zy + data->julia_re;
		zy = 2 * zx * zy + data->julia_im;
		zx = tmp;
		i++;
	}
	return (i);
}
