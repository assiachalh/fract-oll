#include "fractol.h"

int handle_key(int keycode, t_data *data)
{
    if (keycode == 53) 
        close_window(data);
    else if (keycode == 126)
        data->y_offset -= 0.1 / data->zoom;
    else if (keycode == 125)
        data->y_offset += 0.1 / data->zoom;
    else if (keycode == 123)
        data->x_offset -= 0.1 / data->zoom;
    else if (keycode == 124)
        data->x_offset += 0.1 / data->zoom;
    else if (keycode == 24)
        data->max_iter += 10;
    else if (keycode == 27 && data->max_iter > 10)
        data->max_iter -= 10;

    draw(data);
    return (0);
}

int handle_mouse(int button, int x, int y, t_data *data)
{
    double mouse_re;
    double mouse_im;
    
    if (button == 4 || button == 5)
    {
        mouse_re = (x - WIDTH / 2.0) / data->zoom + data->x_offset;
        mouse_im = (y - HEIGHT / 2.0) / data->zoom + data->y_offset;
        
        if (button == 4)
            data->zoom *= 1.1;
        else if (button == 5)
            data->zoom /= 1.1;
        data->x_offset = mouse_re - (x - WIDTH / 2.0) / data->zoom;
        data->y_offset = mouse_im - (y - HEIGHT / 2.0) / data->zoom;
        
        draw(data);
    }
    return (0);
}

int close_window(t_data *data)
{
    mlx_destroy_image(data->mlx, data->img);
    mlx_destroy_window(data->mlx, data->win);
    exit(0);
    return (0);
}