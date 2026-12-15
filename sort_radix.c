/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_radix.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eabdulla <eabdulla@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 09:13:28 by eabdulla          #+#    #+#             */
/*   Updated: 2026/12/14 10:25:01 by eabdulla         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_radix(t_stack *a, t_stack *b)
{
	int	k;
	int	i;
	int	size;
	int	max_bits;

	if (is_sorted(a))
		return ;
	max_bits = get_max_bits(a->size - 1);
	k = 0;
	while (max_bits > k)
	{
		size = a->size;
		i = 0;
		while (i < size)
		{
			if (((a->top->index >> k) & 1) == 0)
				pb(a, b);
			else
				ra(a);
			i++;
		}
		while (b->size)
			pa(b, a);
		k++;
	}
}
