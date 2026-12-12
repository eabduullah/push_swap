/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   find_position.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eabdulla <eabdulla@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 22:59:14 by eabdulla          #+#    #+#             */
/*   Updated: 2026/12/11 23:14:50 by eabdulla         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	find_position(t_stack *s, int target_index)
{
	t_node	*node;
	int		position;

	node = s->top;
	position = 0;
	while (node)
	{
		if (node->index == target_index)
			return (position);
		position++;
		node = node->next;
	}
	return (-1);
}
