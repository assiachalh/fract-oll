#include "fractol.h"

int main(int argc, char **argv)
{
	t_data data;

	check_args(argc, argv, &data);
	data.mlx = mlx_init();
	if (!data.mlx)
	{
		write(2, "Error: mlx_init failed\n", 24);
		exit(1);
	}
	data.win = mlx_new_window(data.mlx, WIDTH, HEIGHT, "fractol");
	data.img = mlx_new_image(data.mlx, WIDTH, HEIGHT);
	data.addr = mlx_get_data_addr(data.img, &data.bits_per_pixel,
								  &data.line_length, &data.endian);
	draw(&data);
	mlx_key_hook(data.win, handle_key, &data);
	mlx_mouse_hook(data.win, handle_mouse, &data);
	mlx_hook(data.win, 17, 0, close_window, &data);
	mlx_loop(data.mlx);
	return (0);
}
