/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbores <mbores@student.42nice.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/14 15:52:24 by mbores            #+#    #+#             */
/*   Updated: 2025/06/19 17:18:47 by mbores           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	pile_size(t_pile *pile)
{
	t_pile	*current;
	int		size;

	if (!pile)
		return (0);
	current = pile;
	size = 0;
	while (1)
	{
		size++;
		current = current->next;
		if (current == pile)
			break ;
	}
	return (size);
}

int	place(t_pile **pile, t_pile *node)
{
	int		i;
	t_pile	*current;

	i = 0;
	current = *pile;
	while (current != node)
	{
		current = current->next;
		i++;
	}
	return (i);
}

void	rotate_to_top(t_pile **pile)
{
	int		i;
	t_pile	*tmp;
	t_pile	*node;

	tmp = *pile;
	node = get_biggest_smallest(pile, 0);
	i = place(pile, node);
	tmp = *pile;
	if (i <= pile_size(*pile) / 2)
	{
		while (tmp != node)
		{
			instructions(pile, NULL, "rb");
			tmp = tmp->next;
		}
	}
	else
	{
		while (tmp != node)
		{
			instructions(pile, NULL, "rrb");
			tmp = tmp->prev;
		}
	}
}

void	free_pile(t_pile **pile)
{
	t_pile	*current;
	t_pile	*next;

	if (!pile || !*pile)
		return ;
	current = (*pile)->next;
	while (current != *pile)
	{
		next = current->next;
		free(current);
		current = next;
	}
	free(*pile);
	*pile = NULL;
}
