/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_print_hex.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mferrahi <mferrahi@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/07 12:19:25 by mferrahi          #+#    #+#             */
/*   Updated: 2026/05/07 13:11:11 by mferrahi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "ft_printf.h"

int	ft_print_c(int c);

int	ft_print_x(unsigned int n, char *base)
{
	int (i) = 0;
	if (n >= 16)
		i += ft_print_x(n / 16, base);
	i += ft_print_c(base[n % 16]);
	return (i);
}
