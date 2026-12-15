/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   assign_index.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eabdulla <eabdulla@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 06:34:08 by eabdulla          #+#    #+#             */
/*   Updated: 2026/12/09 07:07:12 by eabdulla         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	assign_index(t_stack *a)
{
	t_node	*cur;
	t_node	*other;
	int		count;

	cur = a->top;
	while (cur)
	{
		count = 0;
		other = a->top;
		while (other)
		{
			if (other->value < cur->value)
				count++;
			other = other->next;
		}
		cur->index = count;
		cur = cur->next;
	}
}
