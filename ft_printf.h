/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mferrahi <mferrahi@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/05 12:01:50 by mferrahi          #+#    #+#             */
/*   Updated: 2026/05/05 12:03:22 by mferrahi         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include <stdarg.h>
# include <unistd.h>

int	ft_print_c(int c);

int	ft_print_s(char *str);

int	ft_print_p(void *p);

int	ft_print_id(int n);

int	ft_print_u(unsigned int n);

int	ft_print_x(unsigned int n, char *base);

int	ft_print_purcent(void);

int	ft_checkformat(char c, va_list arg);

int	ft_printf(const char *n, ...);

#endif
