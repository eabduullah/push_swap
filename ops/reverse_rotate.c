/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   reverse_rotate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eabdulla <eabdulla@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 00:27:36 by eabdulla          #+#    #+#             */
/*   Updated: 2026/12/14 13:12:05 by eabdulla         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	reverse_rotate(t_stack *s)
{
	t_node	*node;

	if (s->size < 2)
		return ;
	node = pop_back(s);
	push_front(s, node);
}

void	rra(t_stack *a)
{
	if (a->size < 2)
		return ;
	reverse_rotate(a);
	a->ops[RRA]++;
	write(1, "rra\n", 4);
}

void	rrb(t_stack *b)
{
	if (b->size < 2)
		return ;
	reverse_rotate(b);
	b->ops[RRB]++;
	write(1, "rrb\n", 4);
}

void	rrr(t_stack *a, t_stack *b)
{
	if (a->size < 2 && b->size < 2)
		return ;
	reverse_rotate(a);
	reverse_rotate(b);
	a->ops[RRR]++;
	write(1, "rrr\n", 4);
}
