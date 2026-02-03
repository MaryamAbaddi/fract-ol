/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   render.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: maryouum <maryouum@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/27 14:23:23 by mabaddi           #+#    #+#             */
/*   Updated: 2026/01/31 09:40:52 by maryouum         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

void	render_pixel(t_frac *frac, int x, int y)
{
	double		real;
	double		imag;
	double		iter;
	int			color;
	t_complex	c;

	real = (x - frac->width / 2.356) / frac->scale + frac->offset_x;
	imag = (frac->height / 2.0 - y) / frac->scale + frac->offset_y;
	if (frac->fractype == MANDELBROT)
		iter = mandelbrot(real, imag, frac->max_iter);
	else if (frac->fractype == JULIA)
	{
		c.r = frac->julia_cr;
		c.i = frac->julia_ci;
		iter = julia(real, imag, c, frac->max_iter);
	}
	else
		iter = 0;
	color = get_color(iter, frac->max_iter);
	put_pixel(frac, x, y, color);
}

void	render(t_frac *frac)
{
	int	x;
	int	y;

	y = 0;
	while (y < frac->height)
	{
		x = 0;
		while (x < frac->width)
		{
			render_pixel(frac, x, y);
			x++;
		}
		y++;
	}
}
