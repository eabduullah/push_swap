/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eabdulla <eabdulla@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 09:45:29 by eabdulla          #+#    #+#             */
/*   Updated: 2026/12/13 23:13:00 by eabdulla         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>
# include <limits.h>

typedef struct s_node
{
	int				value;
	int				index;
	struct s_node	*next;
	struct s_node	*prev;
}	t_node;

typedef struct s_stack
{
	t_node	*top;
	t_node	*bottom;
	int		size;
}	t_stack;

t_node	*new_node(int value);

t_node	*pop_front(t_stack *stack);
t_node	*pop_back(t_stack *stack);

void	push_front(t_stack *stack, t_node *node);
void	push_back(t_stack *stack, t_node *node);

void	push(t_stack *from, t_stack *to);
void	pa(t_stack *b, t_stack *a);
void	pb(t_stack *a, t_stack *b);

void	rotate(t_stack *s);
void	ra(t_stack *a);
void	rb(t_stack *b);
void	rr(t_stack *a, t_stack *b);

void	reverse_rotate(t_stack *s);
void	rra(t_stack *a);
void	rrb(t_stack *b);
void	rrr(t_stack *a, t_stack *b);

void	swap(t_stack *s);
void	sa(t_stack *a);
void	sb(t_stack *b);
void	ss(t_stack *a, t_stack *b);

int		is_valid_number(char *s);
int		parse_int(char *s, int *out);

int		has_duplicate(t_stack *a, int value);
int		build_stack(t_stack *a, int argc, char **argv);
void	free_stack(t_stack *s);
void	init_stack(t_stack *s);

void	assign_index(t_stack *a);
double	compute_disorder(t_stack *s);

void	sort_three(t_stack *a);

int		find_position(t_stack *s, int target_index);
void	bring_to_top(t_stack *a, int pos);

void	sort_simple(t_stack *a, t_stack *b);
int		is_sorted(t_stack *a);

void	bring_to_top_b(t_stack *b, int pos);
int		ft_sqrt(int n);
void	pull_back(t_stack *a, t_stack *b);
void	sort_medium(t_stack *a, t_stack *b);
#endif
