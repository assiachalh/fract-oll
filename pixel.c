#include "fractol.h"

void	pixel(t_data *data, int x, int y, int color)
{
	char	*dst;

	dst = data->addr + (y * data->line_length + x * (data->bits_per_pixel / 8));
	*(unsigned int *)dst = color;
}
// hoks
int	handle_key(int keycode, t_data *data)
{
	(void)data;
	if (keycode == 53)
		exit(0);
	return (0);
}

int	handle_mouse(int button, int x, int y, t_data *data)
{
	(void)x;
	(void)y;
	if (button == 4)
		data->zoom *= 1.1;
	else if (button == 5)
		data->zoom /= 1.1;
	draw(data);
	return (0);
}

int	close_window(t_data *data)
{
	(void)data;
	exit(0);
	return (0);
}
