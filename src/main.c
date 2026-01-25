/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hergul <hergul@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/24 21:10:42 by hergul            #+#    #+#             */
/*   Updated: 2026/01/24 21:10:42 by hergul           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/fractol.h"

static void	print_usage(void)
{
	putstr_fd("Usage:\n", 2);
	putstr_fd("\t./fractol mandelbrot\n", 2);
	putstr_fd("\t./fractol julia <real> <imaginary>\n", 2);
	exit(1);
}

static int	is_mandelbrot(int argc, char **argv)
{
	return (argc == 2 && ft_strncmp(argv[1], "mandelbrot", 10) == 0);
}

static int	is_julia(int argc, char **argv)
{
	return (argc == 4 && ft_strncmp(argv[1], "julia", 5) == 0);
}

int	main(int argc, char **argv)
{
	t_fractal	fractal;

	if (argc < 2)
		print_usage();
	ft_lower(argv[1]);
	if (!is_mandelbrot(argc, argv) && !is_julia(argc, argv))
		print_usage();
	fractal.name = argv[1];
	if (is_julia(argc, argv))
	{
		fractal.julia_x = atodbl(argv[2]);
		fractal.julia_y = atodbl(argv[3]);
	}
	fractal_init(&fractal);
	fractal_render(&fractal);
	mlx_loop(fractal.mlx_connection);
	return (0);
}
