/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbores <mbores@student.42nice.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/16 11:43:33 by mbores            #+#    #+#             */
/*   Updated: 2025/06/25 16:12:46 by mbores           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	begin_sort(t_pile **pile_a, t_pile **pile_b, int argc)
{
	if (argc == 3)
		instructions(pile_a, NULL, "sa");
	else if (argc == 4)
		sort_three(pile_a, pile_b);
	else if (argc == 5)
		sort_four(pile_a, pile_b);
	else if (argc == 6)
		sort_five(pile_a, pile_b);
	else
	{
		turk_init(pile_a, pile_b);
		while (pile_size(*pile_a))
			turk(pile_a, pile_b);
		rotate_to_top(pile_b);
		while (pile_size(*pile_b))
			instructions(pile_a, pile_b, "pa");
	}
}

int	main(int argc, char **argv)
{
	t_pile	*pile_a;
	t_pile	*pile_b;

	if (argc == 1)
		return (0);
	if (!parse_args(argc, argv))
	{
		write(2, "Error\n", 6);
		return (1);
	}
	pile_a = NULL;
	pile_b = NULL;
	init_pile(&pile_a, argc, argv);
	if (check_error(&pile_a))
		return (1);
	if (!check_sorted(&pile_a))
		begin_sort(&pile_a, &pile_b, argc);
	free_pile(&pile_a);
	free_pile(&pile_b);
	return (0);
}
