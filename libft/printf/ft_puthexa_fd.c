/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_puthexa_fd.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbores <mbores@student.42nice.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/14 13:26:53 by mbores            #+#    #+#             */
/*   Updated: 2025/04/15 16:10:34 by mbores           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

void	ft_puthexa_fd(unsigned int n, int fd, int upper)
{
	if (n >= 16)
		ft_puthexa_fd(n / 16, fd, upper);
	if (n % 16 < 10)
		ft_putchar_fd((n % 16) + '0', fd);
	else
	{
		if (upper)
			ft_putchar_fd((n % 16 - 10) + 'A', fd);
		else
			ft_putchar_fd((n % 16 - 10) + 'a', fd);
	}
}
