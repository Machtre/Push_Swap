/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mbuisson <mbuisson@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/08/19 16:04:43 by mbuisson          #+#    #+#             */
/*   Updated: 2025/08/19 16:04:45 by mbuisson         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# ifndef BUFFER_SIZE
#  define BUFFER_SIZE 1024
# endif

# include <stdio.h>
# include <stdlib.h>
# include <ctype.h>
# include <limits.h>
# include <unistd.h>
# include <stddef.h>

typedef struct s_node
{
	int				value;
	int				index;
	int				position;
	int				target_position;
	int				cost_a;
	int				cost_b;
	int				total_cost;
	int				keep;
	struct s_node	*next;
}	t_node;

typedef struct s_stack
{
	int				value;
	int				index;
	int				pos;
	int				target_pos;
	int				cost_a;
	int				cost_b;
	struct s_stack	*next;
}	t_stack;

int		abs(int n);
int		find_min_position(t_node *stack);
int		ft_atoi_safe(char *str);
int		has_duplicate(t_node *stack, int value);
int		is_sorted(t_node *stack);
int		is_valid_number(char *str);
int		stack_size(t_node *stack);
int		*stack_to_array(t_node *stack, int size);
int		find_median(t_node *stack);
int		linefinished(char *str);
int		tchek(int fd, char **stash);
int		count_words(char const *s, char c);
int		len_word(char const *s, char c);
int		ft_strlen(const char *str);

char	*clean(char **stash);
char	*ft_strjoin(char const *s1, char const *s2);
char	*get_next_line(int fd);
char	*readfile(int fd, char **stash);
void	append_node(t_node **stack, t_node *new);
void	assign_index(t_node *stack);
void	assign_positions(t_node *stack);
void	calculate_costs(t_node *a, t_node *b);
void	execute_cheapest_move(t_node **a, t_node **b);
void	exit_error(t_node **a, t_node **b, char *line, char **split);
void	final_rotation(t_node **a);
void	free_split(char **split);
void	free_stack(t_node **stack);
char	**ft_split(char const *s, char c);
char	*ft_strdup(const char *str);

void	move_stack_a(t_node **a, int *cost);
void	move_stack_b(t_node **b, int *cost);
void	move_to_top_a(t_node **a, int pos);
void	move_to_up_b(t_node **b, int pos);
void	pa(t_node **a, t_node **b);
void	parse_args(t_node **a, char **argv);
void	pb(t_node **a, t_node **b);
void	perform_move(t_node **a, t_node **b, t_node *n);
void	push_swap(t_node **a, t_node **b);
void	print_stack(t_node *stack);
void	process_bit(t_node **a, t_node **b, int bit, int size);
void	ra(t_node **a);
void	rb(t_node **b);
void	rr(t_node **a, t_node **b);
void	rra(t_node **a);
void	rrb(t_node **b);
void	rrr(t_node **a, t_node **b);
void	reverse_rotate_stack(t_node **stack);
void	rotate_stack(t_node **stack);
void	sa(t_node **a);
void	sb(t_node **b);
void	set_target_positions(t_node *a, t_node *b);
void	sort_int_array(int *arr, int size);
void	sort_big(t_node **a, t_node **b);
void	sort_five(t_node **a, t_node **b);
void	sort_four(t_node **a, t_node **b);
void	sort_stack(t_node **a, t_node **b);
void	sort_three(t_node **a);
void	ss(t_node **a, t_node **b);
void	swap_stack(t_node **stack);
void	ft_switchup(char **stash, char **buffer);
void	turk_sort(t_node **a, t_node **b);

void	sa_checker(t_node **a);
void	sb_checker(t_node **b);
void	ss_checker(t_node **a, t_node **b);
void	pa_checker(t_node **a, t_node **b);
void	pb_checker(t_node **a, t_node **b);
void	ra_checker(t_node **a);
void	rb_checker(t_node **b);
void	rotate_stack_checker(t_node **stack);
void	rr_checker(t_node **a, t_node **b);
void	rra_checker(t_node **a);
void	rrb_checker(t_node **b);
void	reverse_rotate_stack_checker(t_node **stack);
void	rrr_checker(t_node **a, t_node **b);
void	swap_stack_checker(t_node **stack);
void	*ft_memcpy(void *dest, const void *src, size_t n);

int		is_instr(char *s, char *instr);
void	do_instr2(t_node **a, t_node **b, char *line);
void	do_instr(t_node **a, t_node **b, char *line);
size_t	ft_strlcpy(char *dst, const char *src, size_t dstsize);

t_node	*find_cheapest(t_node *b);
t_node	*create_node(int value);
t_node	*find_min_node(t_node *stack);
t_node	*find_best_target(t_node *a, int b_val);

#endif