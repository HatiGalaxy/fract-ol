/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   render.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hergul <hergul@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/24 21:11:10 by hergul            #+#    #+#             */
/*   Updated: 2026/01/24 21:11:10 by hergul           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/fractol.h"

static int	get_color(int iter, int max)
{
	double	t;
	int		r;
	int		g;
	int		b;

	t = (double)iter / (double)max;
	r = (int)(9 * (1 - t) * t * t * t * 255);
	g = (int)(15 * (1 - t) * (1 - t) * t * t * 255);
	b = (int)(8.5 * (1 - t) * (1 - t) * (1 - t) * t * 255);
	return ((r << 16) | (g << 8) | b);
}

static void	my_pixel_put(int x, int y, t_img *img, int color)
{
	int	offset;

	offset = (y * img->line_len) + (x * (img->bpp / 8));
	*(unsigned int *)(img->pixels_ptr + offset) = color;
}

static void	handle_type(int x, int y, t_fractal *f)
{
	double	scale;

	scale = 3.0 / WIDTH;
	if (!ft_strncmp(f->name, "mandelbrot", 10))
	{
		f->z.x = 0.0;
		f->z.y = 0.0;
		f->c.x = (x - WIDTH / 2.0) * scale * f->zoom + f->shift_x;
		f->c.y = (HEIGHT / 2.0 - y) * scale * f->zoom + f->shift_y;
	}
	else if (!ft_strncmp(f->name, "julia", 5))
	{
		f->z.x = (x - WIDTH / 2.0) * scale * f->zoom + f->shift_x;
		f->z.y = (HEIGHT / 2.0 - y) * scale * f->zoom + f->shift_y;
		f->c.x = f->julia_x;
		f->c.y = f->julia_y;
	}
}

static void	handle_pixel(int x, int y, t_fractal *fractal)
{
	int		i;
	double	tmp_x;

	i = 0;
	handle_type(x, y, fractal);
	while (i < fractal->iterations_definition)
	{
		tmp_x = fractal->z.x * fractal->z.x - fractal->z.y * fractal->z.y
			+ fractal->c.x;
		fractal->z.y = 2.0 * fractal->z.x * fractal->z.y + fractal->c.y;
		fractal->z.x = tmp_x;
		if ((fractal->z.x * fractal->z.x) + (fractal->z.y * fractal->z.y)
			> fractal->escape_value)
		{
			my_pixel_put(x, y, &fractal->img,
				get_color(i, fractal->iterations_definition));
			return ;
		}
		i++;
	}
	my_pixel_put(x, y, &fractal->img, 0x000000);
}

void	fractal_render(t_fractal *fractal)
{
	int	x;
	int	y;

	y = 0;
	while (y < HEIGHT)
	{
		x = 0;
		while (x < WIDTH)
		{
			handle_pixel(x, y, fractal);
			x++;
		}
		y++;
	}
	mlx_put_image_to_window(fractal->mlx_connection,
		fractal->mlx_window,
		fractal->img.img_ptr, 0, 0);
}
