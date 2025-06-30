/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putaddr_fd.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbores <mbores@student.42nice.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/15 15:20:46 by mbores            #+#    #+#             */
/*   Updated: 2025/04/15 17:08:33 by mbores           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_putaddr_fd(uintptr_t addr, int fd)
{
	char	*hex;
	int		count;

	hex = "0123456789abcdef";
	count = 0;
	if (addr >= 16)
		count += ft_putaddr_fd(addr / 16, fd);
	ft_putchar_fd(hex[addr % 16], fd);
	return (count + 1);
}
