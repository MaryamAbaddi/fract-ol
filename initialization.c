/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   initialization.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: maryouum <maryouum@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/27 14:24:34 by mabaddi           #+#    #+#             */
/*   Updated: 2026/01/30 21:34:10 by maryouum         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

void	initialize_vars(t_frac *frac)
{
	frac->fractype = 0;
	frac->width = 800;
	frac->height = 800;
	frac->scale = frac->width / 4.0;
	frac->offset_x = -0.5;
	frac->offset_y = 0.0;
	frac->max_iter = 500;
	frac->zoom = 1.0;
	frac->mlx_ptr = NULL;
	frac->win_ptr = NULL;
	frac->img_ptr = NULL;
	frac->addr = NULL;
}
