/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbores <mbores@student.42nice.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/19 15:13:05 by mbores            #+#    #+#             */
/*   Updated: 2025/06/25 13:13:25 by mbores           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	has_duplicate(t_pile **pile)
{
	t_pile	*current;
	t_pile	*checker;

	if (!pile)
		return (0);
	current = *pile;
	while (1)
	{
		checker = current->next;
		while (checker != *pile)
		{
			if (current->nbr == checker->nbr)
				return (1);
			checker = checker->next;
		}
		current = current->next;
		if (current == *pile)
			break ;
	}
	return (0);
}

int	parse_args(int argc, char **argv)
{
	int		i;
	int		j;
	long	nbr;

	i = 1;
	while (i < argc)
	{
		j = 0;
		if (argv[i][j] == '-' || argv[i][j] == '+')
			j++;
		if (!argv[i][j])
			return (0);
		while (argv[i][j])
		{
			if (argv[i][j] < '0' || argv[i][j] > '9')
				return (0);
			j++;
		}
		nbr = ft_atoi(argv[i]);
		if (nbr < INT_MIN || nbr > INT_MAX)
			return (0);
		i++;
	}
	return (1);
}
