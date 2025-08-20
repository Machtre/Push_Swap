/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parser.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbuisson <mbuisson@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 16:03:38 by mbuisson          #+#    #+#             */
/*   Updated: 2025/08/19 16:03:49 by mbuisson         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	parse_args(t_node **a, char **argv)
{
	int		i;
	char	**split;
	int		j;
	int		value;

	i = 0;
	while (argv[i])
	{
		split = ft_split(argv[i], ' ');
		if (!split)
			exit_error(a, NULL, NULL, split);
		j = 0;
		while (split[j])
		{
			if (!is_valid_number(split[j]))
				exit_error(a, NULL, NULL, split);
			value = ft_atoi_safe(split[j]);
			if (has_duplicate(*a, value))
				exit_error(a, NULL, NULL, split);
			append_node(a, create_node(value));
			j++;
		}
		free_split(split);
		i++;
	}
}
