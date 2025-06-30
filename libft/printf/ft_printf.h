/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbores <mbores@student.42nice.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/11 11:29:09 by mbores            #+#    #+#             */
/*   Updated: 2025/04/15 17:10:51 by mbores           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include "../libft.h"
# include <unistd.h>
# include <stdarg.h>

int		ft_printf(const char *format, ...);
void	ft_puthexa_fd(unsigned int n, int fd, int upper);
void	ft_putunsnbr_fd(unsigned int n, int fd);
int		ft_putaddr_fd(uintptr_t addr, int fd);
int		ft_printchar(va_list args, char c);
int		ft_printnbr(va_list args);
int		ft_printunsint(va_list args, char c);
int		ft_printaddr(va_list args);

#endif
