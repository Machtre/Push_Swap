/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort1.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbuisson <mbuisson@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 16:05:24 by mbuisson          #+#    #+#             */
/*   Updated: 2025/08/19 16:05:49 by mbuisson         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	assign_index(t_node *stack)
{
	t_node	*cur;
	t_node	*min;
	int		index;

	index = 0;
	while (1)
	{
		cur = stack;
		min = NULL;
		while (cur)
		{
			if (cur->index == -1)
			{
				if (!min || cur->value < min->value)
					min = cur;
			}
			cur = cur->next;
		}
		if (!min)
			break ;
		min->index = index;
		index++;
	}
}

void	process_bit(t_node **a, t_node **b, int bit, int size)
{
	int	j;

	j = 0;
	while (j < size)
	{
		if ((((*a)->index >> bit) & 1) == 0)
			pb(a, b);
		else
			ra(a);
		j++;
	}
}

void	sort_big(t_node **a, t_node **b)
{
	int	size;
	int	max_bits;
	int	i;

	assign_index(*a);
	size = stack_size(*a);
	max_bits = 0;
	while ((size - 1) >> max_bits)
		max_bits++;
	i = 0;
	while (i < max_bits)
	{
		process_bit(a, b, i, size);
		while (*b)
			pa(a, b);
		i++;
	}
}
