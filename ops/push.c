/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eabdulla <eabdulla@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/05 23:28:02 by eabdulla          #+#    #+#             */
/*   Updated: 2026/12/12 09:18:53 by eabdulla         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	push(t_stack *from, t_stack *to)
{
	t_node	*node;

	node = pop_front(from);
	if (!node)
		return ;
	push_front(to, node);
}

void	pa(t_stack *b, t_stack *a)
{
	if (!b->top)
		return ;
	push(b, a);
	write(1, "pa\n", 3);
}

void	pb(t_stack *a, t_stack *b)
{
	if (!a->top)
		return ;
	push(a, b);
	write(1, "pb\n", 3);
}
