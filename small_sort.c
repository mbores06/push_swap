/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   small_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbores <mbores@student.42nice.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/19 12:46:39 by mbores            #+#    #+#             */
/*   Updated: 2025/06/19 17:28:14 by mbores           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	small_rotate_to_top(t_pile **pile, t_pile *node)
{
	t_pile	*current;
	int		i;

	current = *pile;
	i = place(pile, node);
	current = *pile;
	if (i <= pile_size(*pile) / 2)
	{
		while (current != node)
		{
			instructions(pile, NULL, "ra");
			current = current->next;
		}
	}
	else
	{
		while (current != node)
		{
			instructions(pile, NULL, "rra");
			current = current->prev;
		}
	}
}

void	sort_three(t_pile **pile_a, t_pile **pile_b)
{
	int	a;
	int	b;
	int	c;

	a = (*pile_a)->nbr;
	b = (*pile_a)->next->nbr;
	c = (*pile_a)->next->next->nbr;
	if (a > b && b < c && a < c)
		instructions(pile_a, pile_b, "sa");
	else if (a > b && b > c)
	{
		instructions(pile_a, pile_b, "sa");
		instructions(pile_a, pile_b, "rra");
	}
	else if (a > b && b < c && a > c)
		instructions(pile_a, pile_b, "ra");
	else if (a < b && b > c && a < c)
	{
		instructions(pile_a, pile_b, "sa");
		instructions(pile_a, pile_b, "ra");
	}
	else if (a < b && b > c && a > c)
		instructions(pile_a, pile_b, "rra");
}

void	sort_four(t_pile **pile_a, t_pile **pile_b)
{
	t_pile	*smallest;

	smallest = get_biggest_smallest(pile_a, 1);
	small_rotate_to_top(pile_a, smallest);
	instructions(pile_a, pile_b, "pb");
	sort_three(pile_a, pile_b);
	instructions(pile_a, pile_b, "pa");
}

void	sort_five(t_pile **pile_a, t_pile **pile_b)
{
	t_pile	*smallest;
	int		i;

	i = 0;
	while (i < 2)
	{
		smallest = get_biggest_smallest(pile_a, 1);
		small_rotate_to_top(pile_a, smallest);
		instructions(pile_a, pile_b, "pb");
		i++;
	}
	sort_three(pile_a, pile_b);
	instructions(pile_a, pile_b, "pa");
	instructions(pile_a, pile_b, "pa");
}
