#include "fractol.h"

int	mandelbrot(double x, double y, int max_iter)
{
	double zx = 0, zy = 0, tmp;
	int i = 0;
	while (zx * zx + zy * zy < 4 && i < max_iter)
	{
		tmp = zx * zx - zy * zy + x;
		zy = 2 * zx * zy + y;
		zx = tmp;
		i++;
	}
	return (i);
}
