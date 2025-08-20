/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   checker_bonus.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbuisson <mbuisson@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 15:56:58 by mbuisson          #+#    #+#             */
/*   Updated: 2025/08/19 15:57:17 by mbuisson         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_instr(char *s, char *instr)
{
	int	i;

	i = 0;
	while (s[i] && instr[i] && s[i] == instr[i])
		i++;
	if ((s[i] == '\n' && instr[i] == '\0')
		|| (s[i] == '\0' && instr[i] == '\0'))
		return (1);
	return (0);
}

void	do_instr2(t_node **a, t_node **b, char *line)
{
	if (is_instr(line, "rra"))
		rra_checker(a);
	else if (is_instr(line, "rrb"))
		rrb_checker(b);
	else if (is_instr(line, "rrr"))
		rrr_checker(a, b);
	else
		exit_error(a, b, line, NULL);
}

void	do_instr(t_node **a, t_node **b, char *line)
{
	if (is_instr(line, "sa"))
		sa_checker(a);
	else if (is_instr(line, "sb"))
		sb_checker(b);
	else if (is_instr(line, "ss"))
		ss_checker(a, b);
	else if (is_instr(line, "pa"))
		pa_checker(a, b);
	else if (is_instr(line, "pb"))
		pb_checker(a, b);
	else if (is_instr(line, "ra"))
		ra_checker(a);
	else if (is_instr(line, "rb"))
		rb_checker(b);
	else if (is_instr(line, "rr"))
		rr_checker(a, b);
	else
		do_instr2(a, b, line);
}

int	main(int argc, char **argv)
{
	t_node	*a;
	t_node	*b;
	char	*line;

	a = NULL;
	b = NULL;
	if (argc < 2)
		return (0);
	parse_args(&a, argv + 1);
	assign_positions(a);
	line = get_next_line(0);
	while (line)
	{
		do_instr(&a, &b, line);
		free(line);
		line = get_next_line(0);
	}
	if (is_sorted(a) && !b)
		write(1, "OK\n", 3);
	else
		write(1, "KO\n", 3);
	free_stack(&a);
	free_stack(&b);
	return (0);
}
