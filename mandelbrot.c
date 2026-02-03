/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   mandelbrot.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mabaddi <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/27 14:22:56 by mabaddi           #+#    #+#             */
/*   Updated: 2026/01/27 14:22:58 by mabaddi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

int	mandelbrot(double cr, double ci, int max_iter)
{
	int		i;
	double	zr;
	double	zi;
	double	zr_temp;
	double	zi_temp;

	zr = 0;
	zi = 0;
	i = 0;
	while (i < max_iter)
	{
		zr_temp = zr;
		zi_temp = zi;
		zr = zr_temp * zr_temp - zi_temp * zi_temp + cr;
		zi = 2 * zr_temp * zi_temp + ci;
		if (zr * zr + zi * zi > 4)
			return (i);
		i++;
	}
	return (max_iter);
}
