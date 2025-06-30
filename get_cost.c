/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get_cost.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbores <mbores@student.42nice.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/19 17:20:06 by mbores            #+#    #+#             */
/*   Updated: 2025/06/19 17:20:27 by mbores           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	get_cost_1(t_pile **pile, t_pile *node, t_best *best)
{
	t_pile	*current;
	int		size;
	int		i;
	int		side;

	i = 0;
	current = *pile;
	size = pile_size(*pile);
	while (current != node)
	{
		current = current->next;
		i++;
	}
	side = 0;
	if (i > size / 2)
	{
		i = size - i;
		side = 1;
	}
	best->cost_1 = i;
	best->cost_1_side = side;
}

void	get_cost_2(t_pile **pile, t_pile *node, t_best *best)
{
	t_pile	*current;
	int		size;
	int		i;
	int		side;

	i = 0;
	current = *pile;
	size = pile_size(*pile);
	while (current != node)
	{
		current = current->next;
		i++;
	}
	side = 0;
	if (i > size / 2)
	{
		i = size - i;
		side = 1;
	}
	best->cost_2 = i;
	best->cost_2_side = side;
}
