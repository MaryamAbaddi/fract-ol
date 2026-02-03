/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_args.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mabaddi <marvin@42.fr>                     +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/31 11:03:33 by mabaddi           #+#    #+#             */
/*   Updated: 2026/01/31 11:03:36 by mabaddi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "fractol.h"

int	parse_args(int argc, char **argv, t_frac *f)
{
	if (argc == 2 && ft_strcmp(argv[1], "Mandelbrot") == 0)
	{
		f->fractype = MANDELBROT;
		return (1);
	}
	if (argc == 4 && ft_strcmp(argv[1], "Julia") == 0)
	{
		if (!is_number(argv[2]) || !is_number(argv[3]))
		{
			write(2, "Error: Julia parameters must be numbers\n", 41);
			return (0);
		}
		f->fractype = JULIA;
		f->julia_cr = ft_atof(argv[2]);
		f->julia_ci = ft_atof(argv[3]);
		return (1);
	}
	else
	{
		write(2, "Usage:\n", 7);
		write(2, "./fractol Mandelbrot\n", 22);
		write(2, "./fractol Julia <real> <imag>\n", 31);
		return (0);
	}
}

double	ft_atof(char *s)
{
	double	res;
	double	frac;
	int		sign;
	double	res1;

	res = 0.0;
	frac = 0.1;
	sign = 1;
	if (*s == '-' || *s == '+')
	{
		if (*s++ == '-')
			sign = -1;
	}
	while (*s >= '0' && *s <= '9')
		res = res * 10 + (*s++ - '0');
	if (*s == '.')
		s++;
	while (*s >= '0' && *s <= '9')
	{
		res += (*s++ - '0') * frac;
		frac /= 10;
	}
	res1 = res * sign;
	return (res1);
}

int	is_number(char *s)
{
	int	i;
	int	dot;

	i = 0;
	dot = 0;
	if (s[i] == '-' || s[i] == '+')
		i++;
	if (!s[i])
		return (0);
	while (s[i])
	{
		if (s[i] == '.')
		{
			if (dot)
				return (0);
			dot = 1;
		}
		else if (s[i] < '0' || s[i] > '9')
			return (0);
		i++;
	}
	return (1);
}
