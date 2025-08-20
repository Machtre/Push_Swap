/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils3.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbuisson <mbuisson@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 16:06:54 by mbuisson          #+#    #+#             */
/*   Updated: 2025/08/19 16:07:04 by mbuisson         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	print_stack(t_node *stack)
{
	while (stack)
	{
		printf("%d\n", stack->value);
		stack = stack->next;
	}
}

t_node	*find_min_node(t_node *a)
{
	t_node	*min;

	min = a;
	while (a)
	{
		if (a->value < min->value)
			min = a;
		a = a->next;
	}
	return (min);
}

t_node	*find_best_target(t_node *a, int value)
{
	t_node	*best;
	t_node	*cur;
	int		min_diff;
	int		diff;

	best = NULL;
	cur = a;
	min_diff = INT_MAX;
	while (cur)
	{
		diff = cur->value - value;
		if (diff > 0 && diff < min_diff)
		{
			min_diff = diff;
			best = cur;
		}
		cur = cur->next;
	}
	if (best)
		return (best);
	return (find_min_node(a));
}
