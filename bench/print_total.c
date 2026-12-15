/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_total.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eabdulla <eabdulla@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 10:47:24 by eabdulla          #+#    #+#             */
/*   Updated: 2026/12/15 12:17:43 by eabdulla         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	total_ops(int *ops)
{
	int	total;
	int	i;

	total = 0;
	i = 0;
	while (i < 11)
		total += ops[i++];
	return (total);
}

void	print_total(int *ops)
{
	put_str("[bench] total_ops: ");
	put_nbr(total_ops(ops));
	put_str("\n");
}
