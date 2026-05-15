/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   fonction.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mferrahi <mferrahi@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/05 11:56:34 by mferrahi          #+#    #+#             */
/*   Updated: 2026/05/05 13:06:23 by mferrahi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "ft_printf.h"

int	ft_checkformat(char c, va_list arg)
{
	if (c == 'c')
		return (ft_print_c(va_arg(arg, int)));
	if (c == 's')
		return (ft_print_s(va_arg(arg, char *)));
	if (c == 'p')
		return (ft_print_p(va_arg(arg, void *)));
	if (c == 'i' || c == 'd')
		return (ft_print_id(va_arg(arg, int)));
	if (c == 'u')
		return (ft_print_u(va_arg(arg, unsigned int)));
	if (c == 'x')
		return (ft_print_x(va_arg(arg, unsigned int), "0123456789abcdef"));
	if (c == 'X')
		return (ft_print_x(va_arg(arg, unsigned int), "0123456789ABCDEF"));
	if (c == '%')
		return (ft_print_purcent());
	return (0);
}

int	ft_printf(const char *n, ...)
{
	va_list	c;
	int		i;
	int		result;

	i = 0;
	result = 0;
	va_start(c);
	while (n[i])
	{
		if (n[i] == '%')
		{
			result += ft_checkformat(n[i + 1], c);
			i += 2;
		}
		else
			result += ft_print_c(n[i++]);
	}
	va_end(c);
	return (result);
}
