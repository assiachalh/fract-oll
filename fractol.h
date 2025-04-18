/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fractol.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: aschalh <aschalh@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/18 16:09:35 by aschalh           #+#    #+#             */
/*   Updated: 2025/04/18 18:04:28 by aschalh          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FRACTOL_H
# define FRACTOL_H

# include <math.h>
# include <mlx.h>
# include <stdio.h>
# include <stdlib.h>
# include <unistd.h>

# define WIDTH 800
# define HEIGHT 800

typedef struct s_data
{
	void	*mlx;
	void	*win;
	void	*img;
	char	*addr;
	int		bits_pixel;
	int		length;
	int		endian;
	double	zoom;
	double	x_offset;
	double	y_offset;
	int		max_iter;
	double	ju_re;
	double	ju_im;
	int		fra_type;
}			t_data;

void		pixel(t_data *data, int x, int y, int color);
void		draw(t_data *data);
int			mandelbrot(double x, double y, int max_iter);
int			julia(double x, double y, t_data *data);
int			handle_key(int keycode, t_data *data);
int			handle_mouse(int button, int x, int y, t_data *data);
int			close_window(t_data *data);
void		check_args(int argc, char **argv, t_data *data);
int			ft_strcmp(char *s1, char *s2);
double		update_atoi(char *str);
int			get_color(int iterations, int max_iter);
void		clean_exit(t_data *data);

#endif
