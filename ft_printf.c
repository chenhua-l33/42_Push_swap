/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chenhli <chenhli@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 14:20:18 by chenhli           #+#    #+#             */
/*   Updated: 2026/12/19 16:41:58 by chenhli          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_format(char c, va_list *args, int fd)
{
	if (c == 's')
		ft_putstr_fd(va_arg(*args, char *), fd);
	else if (c == 'd')
		ft_putnbr_fd(va_arg(*args, int), fd);
	else if (c == '%')
		ft_putchar_fd('%', fd);
}

void	ft_printf(int fd, const char *format, ...)
{
	va_list	args;
	int		prec;

	size_t (i) = 0;
	va_start(args, format);
	while (format[i])
	{
		if (format[i] != '%')
			ft_putchar_fd(format[i], fd);
		else
		{
			if (format[i + 1] != '.')
				ft_format(format[++i], &args, fd);
			else
			{
				ft_putperc_fd(va_arg(args, double), fd);
				i += 3;
			}
		}
		i++;
	}
	va_end(args);
}
