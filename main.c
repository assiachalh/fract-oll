/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aschalh <aschalh@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/18 16:10:46 by aschalh           #+#    #+#             */
/*   Updated: 2025/04/18 17:59:16 by aschalh          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

void	clean_exit(t_data *data)
{
	if (data->img)
		mlx_destroy_image(data->mlx, data->img);
	if (data->win)
		mlx_destroy_window(data->mlx, data->win);
	if (data->mlx)
	{
		mlx_loop_end(data->mlx);
		mlx_destroy_display(data->mlx);
		free(data->mlx);
	}
	exit(0);
}

int	main(int argc, char **argv)
{
	t_data	data;

	check_args(argc, argv, &data);
	data.mlx = mlx_init();
	if (!data.mlx)
	{
		write(2, "Error: mlx_init failed\n", 24);
		exit(1);
	}
	data.win = mlx_new_window(data.mlx, WIDTH, HEIGHT, "fractol");
	if (!data.win)
	{
		write(2, "Error: mlx_new_window failed\n", 29);
		clean_exit(&data);
	}
	data.img = mlx_new_image(data.mlx, WIDTH, HEIGHT);
	data.addr = mlx_get_data_addr(data.img, &data.bits_pixel, &data.length,
			&data.endian);
	draw(&data);
	mlx_key_hook(data.win, handle_key, &data);
	mlx_mouse_hook(data.win, handle_mouse, &data);
	mlx_hook(data.win, 17, 0, close_window, &data);
	mlx_loop(data.mlx);
	return (0);
}
