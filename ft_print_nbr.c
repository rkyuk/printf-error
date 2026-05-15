/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_nbr.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mferrahi <mferrahi@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/05 13:06:51 by mferrahi          #+#    #+#             */
/*   Updated: 2026/05/06 11:56:02 by mferrahi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "ft_printf.h"

int	ft_print_id(int n)
{
	int		i;
	char	c;

	i = 0;
	if (n == -2147483648)
	{
		return (write(1, "-2147483648", 11));
	}
	if (n < 0)
	{
		i += write(1, "-", 1);
		n = -n;
	}
	if (n > 9)
	{
		i += ft_print_id(n / 10);
		i += ft_print_id(n % 10);
	}
	else
	{
		c = n + '0';
		i += (write(1, &c, 1));
	}
	return (i);
}

int	ft_print_u(unsigned int n)
{
	int		i;
	char	c;

	i = 0;
	if (n > 9)
	{
		i += ft_print_u(n / 10);
		i += ft_print_u(n % 10);
	}
	else
	{
		c = n + '0';
		i += (write(1, &c, 1));
	}
	return (i);
}
