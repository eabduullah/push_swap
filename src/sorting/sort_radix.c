/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_radix.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eabdulla <eabdulla@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 09:13:28 by eabdulla          #+#    #+#             */
/*   Updated: 2026/12/19 12:19:03 by eabdulla         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	sorting(t_stack *a, t_stack *b, int max_bits)
{
	int	k;
	int	i;
	int	size;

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

static int	get_max_bits(int max_index)
{
	int	bits;

	bits = 0;
	while ((max_index >> bits) != 0)
		bits++;
	return (bits);
}

void	sort_radix(t_stack *a, t_stack *b)
{
	int	max_bits;

	if (is_sorted(a))
		return ;
	max_bits = get_max_bits(a->size - 1);
	if (a->size > 3)
		sorting(a, b, max_bits);
	else
		sort_three(a);
}
