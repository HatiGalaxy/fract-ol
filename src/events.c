/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   events.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hergul <hergul@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/24 21:10:04 by hergul            #+#    #+#             */
/*   Updated: 2026/01/24 21:10:04 by hergul           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/fractol.h"

int	close_handler(t_fractal *fractal)
{
	if (fractal->img.img_ptr)
		mlx_destroy_image(fractal->mlx_connection, fractal->img.img_ptr);
	if (fractal->mlx_window)
		mlx_destroy_window(fractal->mlx_connection, fractal->mlx_window);
	if (fractal->mlx_connection)
	{
		mlx_destroy_display(fractal->mlx_connection);
		free(fractal->mlx_connection);
	}
	exit(0);
}

int	key_handler(int keysym, t_fractal *fractal)
{
	if (keysym == K_ESC)
		close_handler(fractal);
	else if (keysym == K_LEFT)
		fractal->shift_x -= 0.3 * fractal->zoom;
	else if (keysym == K_RIGHT)
		fractal->shift_x += 0.3 * fractal->zoom;
	else if (keysym == K_UP)
		fractal->shift_y += 0.3 * fractal->zoom;
	else if (keysym == K_DOWN)
		fractal->shift_y -= 0.3 * fractal->zoom;
	else if (keysym == K_PLUS)
		fractal->iterations_definition += 10;
	else if (keysym == K_MINUS && fractal->iterations_definition > 10)
		fractal->iterations_definition -= 10;
	fractal_render(fractal);
	return (0);
}

int	mouse_handler(int button, int x, int y, t_fractal *fractal)
{
	(void)x;
	(void)y;
	if (button == M_WHEEL_UP)
		fractal->zoom *= 0.9;
	else if (button == M_WHEEL_DOWN)
		fractal->zoom *= 1.1;
	fractal_render(fractal);
	return (0);
}
