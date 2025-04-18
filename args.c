/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   args.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aschalh <aschalh@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/18 16:09:20 by aschalh           #+#    #+#             */
/*   Updated: 2025/04/18 16:11:30 by aschalh          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

void	print_usage(void)
{
	write(1, "Usage: ./fractol mandelbrot\n", 29);
	write(1, "   or: ./fractol julia re im\n", 30);
	exit(1);
}

void	check_args(int argc, char **argv, t_data *data)
{
	data->zoom = 200;
	data->x_offset = 0;
	data->y_offset = 0;
	data->max_iter = 100;
	if (argc == 2 && !ft_strcmp(argv[1], "mandelbrot"))
		data->fra_type = 1;
	else if (argc == 4 && !ft_strcmp(argv[1], "julia"))
	{
		data->fra_type = 2;
		data->ju_re = update_atoi(argv[2]);
		data->ju_im = update_atoi(argv[3]);
	}
	else
		print_usage();
}
