/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   instructions.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbores <mbores@student.42nice.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/16 12:28:54 by mbores            #+#    #+#             */
/*   Updated: 2025/06/19 17:04:49 by mbores           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	instructions(t_pile **pile_a, t_pile **pile_b, char *ins)
{
	if ((!ft_strncmp(ins, "sa", 3) && ins[2] == '\0')
		|| (!ft_strncmp(ins, "ss", 3) && ins[2] == '\0'))
		swap(pile_a);
	if ((!ft_strncmp(ins, "sb", 3) && ins[2] == '\0')
		|| (!ft_strncmp(ins, "ss", 3) && ins[2] == '\0'))
		swap(pile_b);
	if (!ft_strncmp(ins, "pa", 3) && ins[2] == '\0')
		push(pile_b, pile_a);
	else if (!ft_strncmp(ins, "pb", 3) && ins[2] == '\0')
		push(pile_a, pile_b);
	else if ((!ft_strncmp(ins, "ra", 3) && ins[2] == '\0')
		|| (!ft_strncmp(ins, "rr", 3) && ins[2] == '\0'))
		rotate(pile_a, 0);
	if ((!ft_strncmp(ins, "rb", 3) && ins[2] == '\0')
		|| (!ft_strncmp(ins, "rr", 3) && ins[2] == '\0'))
		rotate(pile_b, 0);
	if ((!ft_strncmp(ins, "rra", 4) && ins[3] == '\0')
		|| (!ft_strncmp(ins, "rrr", 4) && ins[3] == '\0'))
		rotate(pile_a, 1);
	if ((!ft_strncmp(ins, "rrb", 4) && ins[3] == '\0')
		|| (!ft_strncmp(ins, "rrr", 4) && ins[3] == '\0'))
		rotate(pile_b, 1);
	ft_printf("%s\n", ins);
}

void	if_not_one_or_empty(t_pile **pile_push, t_pile *node)
{
	t_pile	*push_first;
	t_pile	*push_last;

	if (!pile_push || !*pile_push || !node)
		return ;
	push_first = *pile_push;
	push_last = push_first->prev;
	node->next = push_first;
	node->prev = push_last;
	push_last->next = node;
	push_first->prev = node;
	*pile_push = node;
}

void	push(t_pile **pile_pull, t_pile **pile_push)
{
	t_pile	*node;
	t_pile	*pull_last;

	if (!pile_pull || !*pile_pull)
		return ;
	node = *pile_pull;
	if (node->next == node)
		*pile_pull = NULL;
	else
	{
		pull_last = node->prev;
		*pile_pull = node->next;
		(*pile_pull)->prev = pull_last;
		pull_last->next = *pile_pull;
	}
	if (!pile_push || !*pile_push)
	{
		node->next = node;
		node->prev = node;
		*pile_push = node;
	}
	else
		if_not_one_or_empty(pile_push, node);
}

void	swap(t_pile **pile)
{
	t_pile	*first;
	t_pile	*second;
	int		temp;

	if (!pile || !*pile || (*pile)->next == *pile)
		return ;
	first = *pile;
	second = first->next;
	temp = first->nbr;
	first->nbr = second->nbr;
	second->nbr = temp;
}

void	rotate(t_pile **pile, int way)
{
	if (!pile || !*pile || (*pile)->next == *pile)
		return ;
	if (!way)
		*pile = (*pile)->next;
	else
		*pile = (*pile)->prev;
}
