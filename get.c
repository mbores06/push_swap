/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   get.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbores <mbores@student.42nice.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/16 14:10:27 by mbores            #+#    #+#             */
/*   Updated: 2025/06/25 13:26:34 by mbores           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_pile	*get_node(t_pile **pile, int nbr)
{
	t_pile	*current;

	current = *pile;
	while (1)
	{
		if (current->nbr == nbr)
			return (current);
		current = current->next;
		if (current == *pile)
			break ;
	}
	return (NULL);
}

t_pile	*get_biggest_smallest(t_pile **pile, int big_small)
{
	t_pile	*current;
	t_pile	*number;

	if (!pile || !*pile)
		return (NULL);
	current = *pile;
	number = current;
	current = current->next;
	while (current != *pile)
	{
		if ((current->nbr > number->nbr && !big_small)
			|| (current->nbr < number->nbr && big_small))
			number = current;
		current = current->next;
	}
	return (number);
}

t_pile	*get_insertion_point(t_pile **pile, t_pile *node)
{
	t_pile	*current;
	t_pile	*biggest;
	int		node_nbr;
	int		nearest;

	if (!pile || !*pile || !node)
		return (NULL);
	current = *pile;
	node_nbr = node->nbr;
	nearest = INT_MIN;
	biggest = get_biggest_smallest(pile, 0);
	while (1)
	{
		if (current->nbr < node_nbr && current->nbr > nearest)
			nearest = current->nbr;
		current = current->next;
		if (current == *pile)
			break ;
	}
	if (nearest == INT_MIN)
		return (biggest);
	return (get_node(pile, nearest));
}

void	get_max(t_best *best)
{
	if ((best->cost_1_side && best->cost_2_side)
		|| (!best->cost_1_side && !best->cost_2_side))
	{
		if (best->cost_1 < best->cost_2)
		{
			best->rr_count = best->cost_1;
			best->total_cost = best->rr_count + (best->cost_2 - best->cost_1);
		}
		else
		{
			best->rr_count = best->cost_2;
			best->total_cost = best->rr_count + (best->cost_1 - best->cost_2);
		}
	}
	else
	{
		best->rr_count = 0;
		best->total_cost = best->cost_1 + best->cost_2;
	}
}
