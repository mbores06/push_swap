/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_instructions.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbores <mbores@student.42nice.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/19 17:12:27 by mbores            #+#    #+#             */
/*   Updated: 2025/06/19 17:13:05 by mbores           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	print_remaining(t_best *b, t_pile **a, t_pile **b_pile)
{
	int	i;

	i = 0;
	while (i < b->best_cost_1 - b->best_rr_count)
	{
		if (b->best_cost_1_side)
			instructions(a, b_pile, "rra");
		else
			instructions(a, b_pile, "ra");
		i++;
	}
	i = 0;
	while (i < b->best_cost_2 - b->best_rr_count)
	{
		if (b->best_cost_2_side)
			instructions(a, b_pile, "rrb");
		else
			instructions(a, b_pile, "rb");
		i++;
	}
}

void	print_instructions(t_best *b, t_pile **a, t_pile **b_pile)
{
	int	i;

	i = 0;
	while (i < b->best_rr_count)
	{
		if (b->best_cost_1_side && b->best_cost_2_side)
			instructions(a, b_pile, "rrr");
		else if (!b->best_cost_1_side && !b->best_cost_2_side)
			instructions(a, b_pile, "rr");
		i++;
	}
	print_remaining(b, a, b_pile);
}
