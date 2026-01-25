/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils2.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hergul <hergul@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/24 21:11:43 by hergul            #+#    #+#             */
/*   Updated: 2026/01/24 21:11:47 by hergul           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/fractol.h"

static int	is_digit(char c)
{
	return (c >= '0' && c <= '9');
}

static void	atodbl_error(void)
{
	putstr_fd("Error: invalid numeric parameter for Julia\n", 2);
	exit(1);
}

static double	get_fractional_part(char *s)
{
	double	fraction;
	double	divisor;

	fraction = 0;
	divisor = 1;
	while (is_digit(*s))
	{
		fraction = fraction * 10 + (*s - '0');
		divisor *= 10;
		s++;
	}
	return (fraction / divisor);
}

static double	parse_number(char *s)
{
	long	integer;
	double	fraction;

	integer = 0;
	fraction = 0;
	if (!is_digit(*s))
		atodbl_error();
	while (is_digit(*s))
		integer = integer * 10 + (*s++ - '0');
	if (*s == '.')
	{
		s++;
		if (!is_digit(*s))
			atodbl_error();
		fraction = get_fractional_part(s);
		while (is_digit(*s))
			s++;
	}
	while (*s == ' ' || (*s >= 9 && *s <= 13))
		s++;
	if (*s != '\0')
		atodbl_error();
	return (integer + fraction);
}

double	atodbl(char *s)
{
	int		sign;
	double	res;

	if (!s)
		atodbl_error();
	sign = 1;
	while (*s == ' ' || (*s >= 9 && *s <= 13))
		s++;
	if (*s == '-' || *s == '+')
	{
		if (*s == '-')
			sign = -1;
		s++;
	}
	res = parse_number(s) * sign;
	if (res < -2147483648 || res > 2147483647)
		atodbl_error();
	return (res);
}
