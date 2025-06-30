/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printvar.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbores <mbores@student.42nice.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/15 11:55:24 by mbores            #+#    #+#             */
/*   Updated: 2025/04/15 17:07:42 by mbores           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	count_digits(unsigned int nbr, int base)
{
	int	count;

	if (nbr == 0)
		return (1);
	count = 0;
	while (nbr)
	{
		nbr /= base;
		count++;
	}
	return (count);
}

int	ft_printchar(va_list args, char c)
{
	char	ch;
	char	*str;

	if (c == 'c')
	{
		ch = (char)va_arg(args, int);
		ft_putchar_fd(ch, 1);
		return (1);
	}
	else
	{
		str = va_arg(args, char *);
		if (!str)
		{
			ft_putstr_fd("(null)", 1);
			return (6);
		}
		ft_putstr_fd(str, 1);
		return (ft_strlen(str));
	}
}

int	ft_printnbr(va_list args)
{
	int	nbr;
	int	count;

	nbr = (int)va_arg(args, int);
	count = 0;
	ft_putnbr_fd(nbr, 1);
	if (nbr == 0)
		return (1);
	if (nbr < 0)
	{
		count++;
		nbr = -nbr;
	}
	while (nbr)
	{
		nbr /= 10;
		count++;
	}
	return (count);
}

int	ft_printunsint(va_list args, char c)
{
	unsigned int	nbr;
	int				base;

	nbr = va_arg(args, unsigned int);
	if (c == 'u')
	{
		ft_putunsnbr_fd(nbr, 1);
		base = 10;
	}
	else
	{
		base = 16;
		ft_puthexa_fd(nbr, 1, c == 'X');
	}
	return (count_digits(nbr, base));
}

int	ft_printaddr(va_list args)
{
	uintptr_t	addr;

	addr = (uintptr_t)va_arg(args, void *);
	if (addr == 0)
	{
		ft_putstr_fd("(nil)", 1);
		return (5);
	}
	ft_putstr_fd("0x", 1);
	return (ft_putaddr_fd(addr, 1) + 2);
}
