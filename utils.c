/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbuisson <mbuisson@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 16:06:12 by mbuisson          #+#    #+#             */
/*   Updated: 2025/08/19 16:06:15 by mbuisson         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_valid_number(char *str)
{
	int	i;

	i = 0;
	if (!str || !str[0])
		return (0);
	if (str[i] == '+' || str[i] == '-')
		i++;
	if (!str[i])
		return (0);
	while (str[i])
	{
		if (str[i] < '0' || str[i] > '9')
			return (0);
		i++;
	}
	return (1);
}

int	ft_atoi_safe(char *str)
{
	long	result;
	int		sign;

	result = 0;
	sign = 1;
	if (*str == '-' || *str == '+')
	{
		if (*str == '-')
			sign = -1;
		str++;
	}
	if (!*str)
		exit_error (NULL, NULL, NULL, NULL);
	while (*str)
	{
		if (*str < '0' || *str > '9')
			exit_error(NULL, NULL, NULL, NULL);
		result = result * 10 + (*str - '0');
		if ((sign * result) > INT_MAX || (sign * result) < INT_MIN)
			exit_error(NULL, NULL, NULL, NULL);
		str++;
	}
	return ((int)(result * sign));
}

int	has_duplicate(t_node *stack, int value)
{
	while (stack)
	{
		if (stack->value == value)
			return (1);
		stack = stack->next;
	}
	return (0);
}

t_node	*create_node(int value)
{
	t_node	*node;

	node = malloc(sizeof(t_node));
	if (!node)
		exit_error (NULL, NULL, NULL, NULL);
	node->value = value;
	node->index = -1;
	node->position = -1;
	node->target_position = -1;
	node->cost_a = 0;
	node->cost_b = 0;
	node->total_cost = 0;
	node->keep = 0;
	node->next = NULL;
	return (node);
}

void	append_node(t_node **stack, t_node *new)
{
	t_node	*tmp;

	if (!*stack)
	{
		*stack = new;
		return ;
	}
	tmp = *stack;
	while (tmp->next)
		tmp = tmp->next;
	tmp->next = new;
}
