/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_simple.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eabdulla <eabdulla@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/11 01:56:49 by eabdulla          #+#    #+#             */
/*   Updated: 2026/12/11 23:40:22 by eabdulla         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_simple(t_stack *a, t_stack *b)
{
	int	target;
	int	position;

	if (is_sorted(a))
		return ;
	target = 0;
	while (a->size > 3)
	{
		position = find_position(a, target);
		bring_to_top(a, position);
		pb(a, b);
		target++;
	}
	if (a->size == 2 || a->size == 3)
		sort_three(a);
	while (b->size > 0)
		pa(b, a);
}
