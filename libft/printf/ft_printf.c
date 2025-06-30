/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbores <mbores@student.42nice.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/11 14:44:03 by mbores            #+#    #+#             */
/*   Updated: 2025/05/14 18:16:35 by mbores           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	checkvar(va_list args, char c)
{
	if (c == 'c' || c == 's')
		return (ft_printchar(args, c));
	if (c == 'p')
		return (ft_printaddr(args));
	if (c == 'i' || c == 'd')
		return (ft_printnbr(args));
	if (c == 'u' || c == 'x' || c == 'X')
		return (ft_printunsint(args, c));
	if (c == '%')
		return (ft_putchar_fd('%', 1), 1);
	return (0);
}

int	ft_printf(const char *format, ...)
{
	va_list	args;
	int		count;

	va_start(args, format);
	count = 0;
	while (*format)
	{
		if (*format == '%' && *(format + 1))
		{
			format++;
			count += checkvar(args, *format);
		}
		else
		{
			ft_putchar_fd(*format, 1);
			count++;
		}
		format++;
	}
	va_end(args);
	return (count);
}
