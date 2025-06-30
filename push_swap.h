/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbores <mbores@student.42nice.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/16 11:37:02 by mbores            #+#    #+#             */
/*   Updated: 2025/06/23 11:32:19 by mbores           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H
# include "libft/libft.h"
# include "libft/printf/ft_printf.h"
# include <stdio.h>
# include <unistd.h>
# include <stdlib.h>
# include <limits.h>

typedef struct s_pile
{
	long			nbr;
	struct s_pile	*next;
	struct s_pile	*prev;
}					t_pile;

typedef struct s_best
{
	t_pile			*current;
	t_pile			*nearest;
	t_pile			*best_node_1;
	t_pile			*best_node_2;
	int				best_cost;
	int				cost_1;
	int				cost_1_side;
	int				cost_2;
	int				cost_2_side;
	int				best_cost_1;
	int				best_cost_1_side;
	int				best_cost_2;
	int				best_cost_2_side;
	int				total_cost;
	int				rr_count;
	int				best_rr_count;
}					t_best;

// node.c
t_pile	*new_node(long nbr);
t_pile	*first_node(long nbr);
void	add_node(t_pile **pile, t_pile *new);
void	init_pile(t_pile **pile_a, int argc, char **argv);

// utils.c
int		pile_size(t_pile *pile);
void	rotate_to_top(t_pile **pile);
int		check_sorted(t_pile **pile);
void	free_pile(t_pile **pile);
int		place(t_pile **pile, t_pile *node);

// instructions.c
void	instructions(t_pile **pile_a, t_pile **pile_b, char *ins);
void	push(t_pile **pile_pull, t_pile **pile_push);
void	swap(t_pile **pile);
void	rotate(t_pile **pile, int way);

// turk.c
void	turk_init(t_pile **pile_a, t_pile **pile_b);
void	find_cheapest(t_best *best, t_pile **pile_1, t_pile **pile_2);
void	turk(t_pile **pile_1, t_pile **pile_2);

// get.c
t_pile	*get_insertion_point(t_pile **pile, t_pile *node);
void	get_max(t_best *best);
t_pile	*get_biggest_smallest(t_pile **pile, int big_small);

// get_cost.c
void	get_cost_1(t_pile **pile, t_pile *node, t_best *best);
void	get_cost_2(t_pile **pile, t_pile *node, t_best *best);

// small_sort.c
void	sort_three(t_pile **pile_a, t_pile **pile_b);
void	sort_four(t_pile **pile_a, t_pile **pile_b);
void	sort_five(t_pile **pile_a, t_pile **pile_b);

// parsing.c
int		has_duplicate(t_pile **pile);
int		parse_args(int argc, char **argv);

// check.c
int		check_sorted(t_pile **pile);
int		check_error(t_pile **pile_a);

// print_instructions.c
void	print_remaining(t_best *b, t_pile **a, t_pile **b_pile);
void	print_instructions(t_best *b, t_pile **a, t_pile **b_pile);

#endif