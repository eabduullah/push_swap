/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   build_stack.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eabdulla <eabdulla@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 04:15:07 by eabdulla          #+#    #+#             */
/*   Updated: 2026/12/14 11:23:32 by eabdulla         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	build_stack(t_stack *a, int start, int ac, char **av)
{
	t_node	*node;
	int		value;
	int		i;

	i = start;
	while (i < ac)
	{
		if (!parse_int(av[i], &value) || has_duplicate(a, value))
			return (free_stack(a), 0);
		node = new_node(value);
		if (!node)
		{
			free_stack(a);
			return (0);
		}
		push_back(a, node);
		i++;
	}
	return (1);
}
