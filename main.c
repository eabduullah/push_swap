/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eabdulla <eabdulla@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 05:34:39 by eabdulla          #+#    #+#             */
/*   Updated: 2026/12/12 09:11:09 by eabdulla         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"
#include <stdio.h>

int	main(int ac, char **av)
{
	t_stack	a;
	t_stack	b;

	if (ac < 2)
		return (0);
	init_stack(&a);
	init_stack(&b);
	if (!build_stack(&a, ac, av))
	{
		write(2, "Error\n", 6);
		return (1);
	}
	assign_index(&a);
	compute_disorder(&a);
	sort_simple(&a, &b);
	free_stack(&a);
	free_stack(&b);
	return (0);
}
