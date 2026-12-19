/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   build_stack.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eabdulla <eabdulla@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 04:15:07 by eabdulla          #+#    #+#             */
/*   Updated: 2026/12/19 13:04:21 by eabdulla         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	free_tab(char **tab)
{
	int	i;

	i = 0;
	while (tab[i])
	{
		free(tab[i]);
		i++;
	}
	free(tab);
}


static int	creat(t_stack *a, char *s)
{
	int		value;
	t_node	*node;

	if (!parse_int(s, &value) || has_duplicate(a, value))
		return (free_stack(a), 0);
	node = new_node(value);
	if (!node)
	{
		free_stack(a);
		return (0);
	}
	push_back(a, node);
	return (1);
}

int	build_stack(t_stack *a, int start, int ac, char **av)
{
	char	**tab;
	int		i;
	int		j;

	i = start;
	while (i < ac)
	{
		tab = ft_split(av[i], ' ');
		j = 0;
		while (tab[j])
		{
			if (!creat(a, tab[j]))
			{
				free_tab(tab);
				return (0);
			}
			j++;
		}
		i++;
		free_tab(tab);
	}
	return (1);
}
