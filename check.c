/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   check.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbores <mbores@student.42nice.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/19 16:47:38 by mbores            #+#    #+#             */
/*   Updated: 2025/06/25 16:13:18 by mbores           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	check_sorted(t_pile **pile)
{
	t_pile	*current;

	current = *pile;
	while (1)
	{
		if (current->nbr > current->next->nbr)
			return (0);
		current = current->next;
		if (current->next == *pile)
			return (1);
	}
}

int	check_error(t_pile **pile_a)
{
	if (!pile_a)
	{
		write(2, "Error\n", 6);
		free_pile(pile_a);
		return (1);
	}
	if (has_duplicate(pile_a))
	{
		write(2, "Error\n", 6);
		free_pile(pile_a);
		return (1);
	}
	return (0);
}
