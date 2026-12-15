/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   compute_disorder.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eabdulla <eabdulla@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 07:41:40 by eabdulla          #+#    #+#             */
/*   Updated: 2026/12/09 09:13:47 by eabdulla         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

double	compute_disorder(t_stack *s)
{
	t_node	*i;
	t_node	*j;
	long	mistakes;
	long	totale;

	mistakes = 0;
	totale = 0;
	i = s->top;
	while (i)
	{
		j = i->next;
		while (j)
		{
			totale++;
			if (i->value > j->value)
				mistakes++;
			j = j->next;
		}
		i = i->next;
	}
	if (!totale)
		return (0);
	return ((double)mistakes / totale);
}
