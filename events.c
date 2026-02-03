/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   events.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: maryouum <maryouum@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/27 14:25:04 by mabaddi           #+#    #+#             */
/*   Updated: 2026/01/29 21:32:54 by maryouum         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

void	apply_zoom(t_frac *frac, double zoom_factor, int x, int y)
{
	double	mouse_real;
	double	mouse_imag;

	mouse_real = (x - frac->width / 2.0) / frac->scale + frac->offset_x;
	mouse_imag = (y - frac->height / 2.0) / frac->scale + frac->offset_y;
	frac->offset_x = mouse_real - (x - frac->width / 2.0) / (frac->scale
			* zoom_factor);
	frac->offset_y = mouse_imag - (y - frac->height / 2.0) / (frac->scale
			* zoom_factor);
	frac->scale *= zoom_factor;
	render(frac);
	mlx_put_image_to_window(frac->mlx_ptr, frac->win_ptr, frac->img_ptr, 0, 0);
}

int	close_handler(t_frac *f)
{
	if (f->img_ptr)
		mlx_destroy_image(f->mlx_ptr, f->img_ptr);
	if (f->win_ptr)
		mlx_destroy_window(f->mlx_ptr, f->win_ptr);
	if (f->mlx_ptr)
	{
		mlx_destroy_display(f->mlx_ptr);
		free(f->mlx_ptr);
	}
	exit(0);
	return (0);
}

int	mouse_hook(int button, int x, int y, void *param)
{
	t_frac	*frac;
	double	zoom_factor;

	frac = (t_frac *)param;
	if (button == 4)
		zoom_factor = 1.3;
	else if (button == 5)
		zoom_factor = 1.0 / 1.3;
	else
		return (0);
	apply_zoom(frac, zoom_factor, x, y);
	return (0);
}

int	key_hook(int keycode, void *param)
{
	t_frac	*frac;
	double	step;

	frac = (t_frac *)param;
	step = 100 / frac->scale;
	step = 80 / frac->scale;
	if (frac->scale > 500)
		step *= 2;
	if (frac->scale > 2000)
		step *= 4;
	if (keycode == LEFT)
		frac->offset_x -= step;
	else if (keycode == RIGHT)
		frac->offset_x += step;
	else if (keycode == UP)
		frac->offset_y -= step;
	else if (keycode == DOWN)
		frac->offset_y += step;
	else if (keycode == ESC)
		close_handler(frac);
	render(frac);
	mlx_put_image_to_window(frac->mlx_ptr, frac->win_ptr, frac->img_ptr, 0, 0);
	return (0);
}
