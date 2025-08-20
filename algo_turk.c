/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   algo_turk.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbuisson <mbuisson@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/18 01:25:39 by mbuisson          #+#    #+#             */
/*   Updated: 2025/08/19 16:10:13 by mbuisson         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	execute_cheapest_move(t_node **a, t_node **b)
{
	t_node	*cheapest;

	cheapest = find_cheapest(*b);
	if (!cheapest)
		return ;
	perform_move(a, b, cheapest);
}

void	initial_push_and_sort(t_node **a, t_node **b)
{
	int	pushed;
	int	median;

	pushed = 0;
	median = find_median(*a);
	while (stack_size(*a) > 6 && pushed < stack_size(*a) / 2)
	{
		if ((*a)->value <= median)
		{
			pb(a, b);
			pushed++;
		}
		else
			ra(a);
	}
	while (stack_size(*a) > 3)
		pb(a, b);
	sort_three(a);
}

void	turk_sort(t_node **a, t_node **b)
{
	initial_push_and_sort(a, b);
	if (is_sorted(*a) && !*b)
		return ;
	while (*b)
	{
		assign_positions(*a);
		assign_positions(*b);
		set_target_positions(*a, *b);
		calculate_costs(*a, *b);
		perform_move(a, b, find_cheapest(*b));
	}
	final_rotation(a);
}
