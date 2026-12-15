/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_flags.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eabdulla <eabdulla@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 10:48:16 by eabdulla          #+#    #+#             */
/*   Updated: 2026/12/14 12:54:30 by eabdulla         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	set_flag(char *arg, int *strategy, int *bench)
{
	if (ft_strcmp(arg, "--simple") == 0)
		*strategy = SIMPLE;
	else if (ft_strcmp(arg, "--medium") == 0)
		*strategy = MEDIUM;
	else if (ft_strcmp(arg, "--complex") == 0)
		*strategy = COMPLEX;
	else if (ft_strcmp(arg, "--adaptive") == 0)
		*strategy = ADAPTIVE;
	else if (ft_strcmp(arg, "--bench") == 0)
		*bench = 1;
	else
		return (0);
	return (1);
}

int	parse_flags(int ac, char **av, int *strategy, int *bench)
{
	int	i;

	*strategy = ADAPTIVE;
	*bench = 0;
	i = 1;
	while (i < ac && av[i][0] == '-' && av[i][1] == '-')
	{
		if (!set_flag(av[i], strategy, bench))
			return (-1);
		i++;
	}
	return (i);
}
