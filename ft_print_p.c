/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_p.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mferrahi <mferrahi@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/07 13:15:59 by mferrahi          #+#    #+#             */
/*   Updated: 2026/05/07 13:21:53 by mferrahi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "ft_printf.h"

int	ft_print_c(int c);

int	ft_print_ptr(unsigned long n, char *base)
{
	int (i) = 0;
	if (n >= 16)
		i += ft_print_ptr(n / 16, base);
	i += ft_print_c(base[n % 16]);
	return (i);
}

int	ft_print_s(char *str);

int	ft_print_p(void *p)
{
	int (i) = 0;
	if (!p)
		return (ft_print_s("(nil)"));
	i += ft_print_s("0x");
	i += ft_print_ptr((unsigned long)p, "0123456789abcdef");
	return (i);
}
