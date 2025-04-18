/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   julia.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aschalh <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/18 16:09:47 by aschalh           #+#    #+#             */
/*   Updated: 2025/04/18 16:09:48 by aschalh          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

int	julia(double x, double y, t_data *data)
{
	double	zx;
	double	zy;
	double	tmp;
	int		i;

	zx = x;
	zy = y;
	i = 0;
	while (zx * zx + zy * zy < 4 && i < data->max_iter)
	{
		tmp = zx * zx - zy * zy + data->ju_re;
		zy = 2 * zx * zy + data->ju_im;
		zx = tmp;
		i++;
	}
	return (i);
}
