/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_three.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eabdulla <eabdulla@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 09:47:41 by eabdulla          #+#    #+#             */
/*   Updated: 2026/12/09 10:27:15 by eabdulla         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_three(t_stack *a)
{
	int	x;
	int	y;

	x = a->top->index;
	y = a->top->next->index;
	if (x == 2)
		ra(a);
	else if (y == 2)
		rra(a);
	if (a->top->index > a->top->next->index)
		sa(a);
}
