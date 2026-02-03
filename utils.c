/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: maryouum <maryouum@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/27 14:24:00 by mabaddi           #+#    #+#             */
/*   Updated: 2026/01/29 21:35:20 by maryouum         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

void	put_pixel(t_frac *frac, int x, int y, int color)
{
	unsigned char	*buffer;
	int				offset;

	if (x < 0 || x >= frac->width || y < 0 || y >= frac->height)
		return ;
	buffer = (unsigned char *)frac->addr;
	offset = y * frac->line_length + x * (frac->bpp / 8);
	*(int *)(buffer + offset) = color;
}

int	get_color(double iter, int max_iter)
{
	double	t;
	int		r;
	int		g;
	int		b;
	int		res;

	if (iter >= max_iter)
		return (0x000000);
	t = iter / max_iter;
	t = sqrt(t);
	r = (int)(9 * (1 - t) * t * t * t * 255);
	g = (int)(15 * (1 - t) * (1 - t) * t * t * 255);
	b = (int)(8.5 * (1 - t) * (1 - t) * (1 - t) * t * 255);
	res = (r << 16) | (g << 8) | b;
	return (res);
}
