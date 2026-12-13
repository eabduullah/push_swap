/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_medium.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eabdulla <eabdulla@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/13 20:42:25 by eabdulla          #+#    #+#             */
/*   Updated: 2026/12/13 22:24:49 by eabdulla         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_medium(t_stack *a, t_stack *b)
{
	int	chunk;
	int	limit;
	int	pushed;

	if (is_sorted(a))
		return ;
	chunk = ft_sqrt(a->size);
	limit = chunk;
	pushed = 0;
	while (a->size)
	{
		if (a->top->index < limit)
		{
			pushed++;
			pb(a, b);
			if (pushed == limit)
				limit += chunk;
		}
		else
			ra(a);
	}
	pull_back(a, b);
}

void	pull_back(t_stack *a, t_stack *b)
{
	int	target;

	target = b->size - 1;
	while (b->size)
	{
		bring_to_top_b(b, find_position(b, target));
		pa(b, a);
		target--;
	}
}

int	ft_sqrt(int n)
{
	int	i;

	i = 1;
	while (i <= n / i)
		i++;
	return (i - 1);
}
