/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eabdulla <eabdulla@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 00:43:00 by eabdulla          #+#    #+#             */
/*   Updated: 2026/12/14 13:13:08 by eabdulla         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	swap(t_stack *s)
{
	int	tmp;

	if (s->size < 2)
		return ;
	tmp = s->top->value;
	s->top->value = s->top->next->value;
	s->top->next->value = tmp;
	tmp = s->top->index;
	s->top->index = s->top->next->index;
	s->top->next->index = tmp;
}

void	sa(t_stack *a)
{
	if (a->size < 2)
		return ;
	swap(a);
	a->ops[SA]++;
	write(1, "sa\n", 3);
}

void	sb(t_stack *b)
{
	if (b->size < 2)
		return ;
	swap(b);
	b->ops[SB]++;
	write(1, "sb\n", 3);
}

void	ss(t_stack *a, t_stack *b)
{
	if (a->size < 2 && b->size < 2)
		return ;
	swap(a);
	swap(b);
	a->ops[SS]++;
	write(1, "ss\n", 3);
}
