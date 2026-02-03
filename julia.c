/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   julia.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mabaddi <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/27 14:22:06 by mabaddi           #+#    #+#             */
/*   Updated: 2026/01/27 14:22:07 by mabaddi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

static double	res(int iter, double nu)
{
	double	res;

	res = iter + 1 - nu;
	return (res);
}

double	julia(double zr, double zi, t_complex c, int max_iter)
{
	int		iter;
	double	nu;
	double	zr2;
	double	zi2;
	double	log_zn;

	iter = 0;
	while (iter < max_iter)
	{
		zr2 = zr * zr;
		zi2 = zi * zi;
		if (zr2 + zi2 > 4.0)
			break ;
		zi = 2.0 * zr * zi + c.i;
		zr = zr2 - zi2 + c.r;
		iter++;
	}
	if (iter == max_iter)
		return ((double)max_iter);
	log_zn = log(zr * zr + zi * zi) / 2.0;
	nu = log(log_zn / log(2.0)) / log(2.0);
	return (res(iter, nu));
}
