/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eabdulla <eabdulla@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/06 23:57:09 by eabdulla          #+#    #+#             */
/*   Updated: 2026/12/14 13:11:39 by eabdulla         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	rotate(t_stack *s)
{
	t_node	*node;

	if (s->size < 2)
		return ;
	node = pop_front(s);
	push_back(s, node);
}

void	ra(t_stack *a)
{
	if (a->size < 2)
		return ;
	rotate(a);
	a->ops[RA]++;
	write(1, "ra\n", 3);
}

void	rb(t_stack *b)
{
	if (b->size < 2)
		return ;
	rotate(b);
	b->ops[RB]++;
	write(1, "rb\n", 3);
}

void	rr(t_stack *a, t_stack *b)
{
	if (a->size < 2 && b->size < 2)
		return ;
	rotate(a);
	rotate(b);
	a->ops[RR]++;
	write(1, "rr\n", 3);
}
