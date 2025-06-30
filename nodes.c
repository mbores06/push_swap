/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   nodes.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbores <mbores@student.42nice.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/16 11:50:27 by mbores            #+#    #+#             */
/*   Updated: 2025/06/23 13:58:52 by mbores           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_pile	*new_node(long nbr)
{
	t_pile	*pile;

	pile = (t_pile *)malloc(sizeof(t_pile));
	if (!pile)
		return (NULL);
	pile->nbr = nbr;
	pile->next = NULL;
	pile->prev = NULL;
	return (pile);
}

t_pile	*first_node(long nbr)
{
	t_pile	*first;

	first = new_node(nbr);
	first->next = first;
	first->prev = first;
	return (first);
}

void	add_node(t_pile **pile, t_pile *new)
{
	t_pile	*last;

	if (!pile || !new)
		return ;
	if (!*pile)
	{
		*pile = new;
		new->next = new;
		new->prev = new;
	}
	else
	{
		last = (*pile)->prev;
		last->next = new;
		new->prev = last;
		new->next = *pile;
		(*pile)->prev = new;
	}
}

void	init_pile(t_pile **pile_a, int argc, char **argv)
{
	int		i;
	t_pile	*new;
	long	nbr;

	nbr = ft_atoi(argv[1]);
	*pile_a = first_node(nbr);
	if (!pile_a)
	{
		free(*pile_a);
		return ;
	}
	i = 2;
	while (i < argc)
	{
		nbr = ft_atoi(argv[i]);
		new = new_node(nbr);
		if (!new)
		{
			free_pile(pile_a);
			return ;
		}
		add_node(pile_a, new);
		i++;
	}
}
