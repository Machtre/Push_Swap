/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   costs.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbuisson <mbuisson@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 15:57:38 by mbuisson          #+#    #+#             */
/*   Updated: 2025/08/19 15:57:51 by mbuisson         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	assign_positions(t_node *stack)
{
	int	pos;

	pos = 0;
	while (stack)
	{
		stack->position = pos;
		stack = stack->next;
		pos++;
	}
}

void	set_target_positions(t_node *a, t_node *b)
{
	t_node	*best;

	while (b)
	{
		best = find_best_target(a, b->value);
		b->target_position = best->position;
		b = b->next;
	}
}

void	calculate_costs(t_node *a, t_node *b)
{
	int	size_a;
	int	size_b;

	size_a = stack_size(a);
	size_b = stack_size(b);
	while (b)
	{
		b->cost_b = b->position;
		if (b->position > size_b / 2)
			b->cost_b = (size_b - b->position) * -1;
		b->cost_a = b->target_position;
		if (b->target_position > size_a / 2)
			b->cost_a = (size_a - b->target_position) * -1;
		b->total_cost = abs(b->cost_a) + abs(b->cost_b);
		b = b->next;
	}
}

t_node	*find_cheapest(t_node *b)
{
	t_node	*cheapest;

	cheapest = NULL;
	while (b)
	{
		if (!cheapest || b->total_cost < cheapest->total_cost)
			cheapest = b;
		b = b->next;
	}
	return (cheapest);
}

void	final_rotation(t_node **a)
{
	int	pos;
	int	size;

	if (is_sorted(*a))
		return ;
	assign_positions(*a);
	pos = find_min_position(*a);
	size = stack_size(*a);
	if (pos <= size / 2)
	{
		while (pos-- > 0)
			ra(a);
	}
	else
	{
		pos = size - pos;
		while (pos-- > 0)
			rra(a);
	}
}
