/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fractol.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: maryouum <maryouum@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/27 14:20:42 by mabaddi           #+#    #+#             */
/*   Updated: 2026/01/30 21:20:35 by maryouum         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

static int	range_check(char *a, char *b)
{
	double	c;
	double	d;

	c = ft_atof(a);
	d = ft_atof(b);
	if (c >= -2.0 && c <= 2.0 && d >= -2.0 && d <= 2.0)
		return (1);
	return (0);
}

int	main(int argc, char **argv)
{
	t_frac	f;

	initialize_vars(&f);
	if (!parse_args(argc, argv, &f))
		return (1);
	if (argc == 4 && !range_check(argv[2], argv[3]))
		return (1);
	f.mlx_ptr = mlx_init();
	f.win_ptr = mlx_new_window(f.mlx_ptr, f.width, f.height, "fractol");
	f.img_ptr = mlx_new_image(f.mlx_ptr, f.width, f.height);
	f.addr = mlx_get_data_addr(f.img_ptr, &f.bpp, &f.line_length, &f.endian);
	render(&f);
	mlx_put_image_to_window(f.mlx_ptr, f.win_ptr, f.img_ptr, 0, 0);
	mlx_mouse_hook(f.win_ptr, mouse_hook, &f);
	mlx_key_hook(f.win_ptr, key_hook, &f);
	mlx_hook(f.win_ptr, 17, 0, close_handler, &f);
	mlx_loop(f.mlx_ptr);
	return (0);
}

int	ft_strcmp(char *str, char *str1)
{
	int	i;

	i = 0;
	while (str[i] && str1[i] && str[i] == str1[i])
		i++;
	return (str[i] - str1[i]);
}
