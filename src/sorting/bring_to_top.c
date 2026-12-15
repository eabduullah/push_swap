/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bring_to_top.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eabdulla <eabdulla@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 23:14:15 by eabdulla          #+#    #+#             */
/*   Updated: 2026/12/13 22:20:23 by eabdulla         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	bring_to_top(t_stack *a, int pos)
{
	int	size;

	size = a->size;
	if (pos <= size / 2)
	{
		while (pos > 0)
		{
			ra(a);
			pos--;
		}
	}
	else
	{
		while (size > pos)
		{
			rra(a);
			pos++;
		}
	}
}

void	bring_to_top_b(t_stack *b, int pos)
{
	int	size;

	size = b->size;
	if (pos <= size / 2)
	{
		while (pos > 0)
		{
			rb(b);
			pos--;
		}
	}
	else
	{
		while (size > pos)
		{
			rrb(b);
			pos++;
		}
	}
}
