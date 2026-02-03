/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fractol.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: maryouum <maryouum@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/27 14:21:30 by mabaddi           #+#    #+#             */
/*   Updated: 2026/01/30 22:06:51 by maryouum         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FRACTOL_H
# define FRACTOL_H
# define MANDELBROT 1
# define JULIA 2
# define LEFT 65361
# define RIGHT 65363
# define UP 65362
# define DOWN 65364
# define ESC 65307

# include "minilibx-linux/mlx.h"
# include <math.h>
# include <stdlib.h>
# include <unistd.h>

typedef struct frac
{
	void	*mlx_ptr;
	void	*win_ptr;
	void	*img_ptr;
	void	*addr;
	int		bpp;
	int		line_length;
	int		endian;
	int		width;
	int		height;
	int		fractype;
	int		max_iter;
	double	zoom;
	double	scale;
	double	offset_x;
	double	offset_y;
	double	julia_cr;
	double	julia_ci;
	double	dx;
	double	dy;
}			t_frac;

typedef struct s_complex
{
	double	r;
	double	i;
}			t_complex;

int			ft_strcmp(char *str, char *str1);
int			is_number(char *s);
void		initialize_vars(t_frac *frac);
int			close_handler(t_frac *frac);
void		put_pixel(t_frac *frac, int x, int y, int color);
void		render(t_frac *frac);
int			mandelbrot(double cr, double ci, int max_iter);
int			get_color(double iter, int max_iter);
int			mouse_hook(int button, int x, int y, void *param);
int			key_hook(int keycode, void *param);
void		render_pixel(t_frac *frac, int x, int y);
void		apply_zoom(t_frac *frac, double zoom_factor, int x, int y);
double		julia(double zr, double zi, t_complex c, int max_iter);
int			parse_args(int argc, char **argv, t_frac *f);
double		ft_atof(char *s);
#endif
