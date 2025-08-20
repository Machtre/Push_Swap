/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utilscost.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbuisson <mbuisson@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 16:07:23 by mbuisson          #+#    #+#             */
/*   Updated: 2025/08/19 16:07:33 by mbuisson         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	find_min_position(t_node *stack)
{
	int	pos;
	int	min;
	int	index;

	pos = 0;
	index = 0;
	min = stack->value;
	while (stack)
	{
		if (stack->value < min)
		{
			min = stack->value;
			pos = index;
		}
	stack = stack->next;
	index++;
	}
	return (pos);
}

int	stack_size(t_node *stack)
{
	int	size;

	size = 0;
	while (stack)
	{
		size++;
		stack = stack->next;
	}
	return (size);
}

int	is_sorted(t_node *stack)
{
	while (stack && stack->next)
	{
		if (stack->value > stack->next->value)
			return (0);
		stack = stack->next;
	}
	return (1);
}

void	move_to_top_a(t_node **a, int pos)
{
	int	size;

	size = stack_size(*a);
	if (pos <= size / 2)
		while (pos-- > 0)
			ra(a);
	else
		while (pos++ < size)
			rra(a);
}

void	move_to_up_b(t_node **b, int pos)
{
	int	size;

	size = stack_size(*b);
	if (pos <= size / 2)
		while (pos-- > 0)
			rb(b);
	else
		while (pos++ < size)
			rrb(b);
}
