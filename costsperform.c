/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   costsperform.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbuisson <mbuisson@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 15:58:32 by mbuisson          #+#    #+#             */
/*   Updated: 2025/08/19 15:58:51 by mbuisson         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	move_stack_a(t_node **a, int	*cost)
{
	while (*cost != 0)
	{
		if (*cost > 0)
		{
			ra(a);
			(*cost)--;
		}
		else
		{
			rra(a);
			(*cost)++;
		}
	}
}

void	move_stack_b(t_node **b, int *cost)
{
	while (*cost != 0)
	{
		if (*cost > 0)
		{
			rb(b);
			(*cost)--;
		}
		else
		{
			rrb(b);
			(*cost)++;
		}
	}
}

void	perform_move(t_node **a, t_node **b, t_node *n)
{
	if (!n)
		return ;
	while (n->cost_a > 0 && n->cost_b > 0)
	{
		rr(a, b);
		n->cost_a--;
		n->cost_b--;
	}
	while (n->cost_a < 0 && n->cost_b < 0)
	{
		rrr(a, b);
		n->cost_a++;
		n->cost_b++;
	}
	move_stack_a(a, &n->cost_a);
	move_stack_b(b, &n->cost_b);
	pa(a, b);
}
