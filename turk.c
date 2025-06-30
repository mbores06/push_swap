/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   turk.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbores <mbores@student.42nice.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/16 12:51:53 by mbores            #+#    #+#             */
/*   Updated: 2025/06/19 17:35:28 by mbores           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	turk_init(t_pile **pile_a, t_pile **pile_b)
{
	instructions(pile_a, pile_b, "pb");
	instructions(pile_a, pile_b, "pb");
}

void	find_cheapest(t_best *best, t_pile **pile_1, t_pile **pile_2)
{
	int	first;

	first = 1;
	while (first || best->current != *pile_1)
	{
		first = 0;
		best->nearest = get_insertion_point(pile_2, best->current);
		get_cost_1(pile_1, best->current, best);
		get_cost_2(pile_2, best->nearest, best);
		get_max(best);
		if (best->total_cost < best->best_cost)
		{
			best->best_cost = best->total_cost;
			best->best_node_1 = best->current;
			best->best_node_2 = best->nearest;
			best->best_cost_1 = best->cost_1;
			best->best_cost_2 = best->cost_2;
			best->best_cost_1_side = best->cost_1_side;
			best->best_cost_2_side = best->cost_2_side;
			best->best_rr_count = best->rr_count;
		}
		best->current = best->current->next;
	}
}

void	turk(t_pile **pile_1, t_pile **pile_2)
{
	t_best	*best;

	if (!pile_1 || !pile_2)
		return ;
	best = malloc(sizeof(t_best));
	if (!best)
		return ;
	best->current = *pile_1;
	best->best_node_1 = NULL;
	best->best_node_2 = NULL;
	best->best_cost = INT_MAX;
	find_cheapest(best, pile_1, pile_2);
	print_instructions(best, pile_1, pile_2);
	instructions(pile_1, pile_2, "pb");
	free(best);
}
