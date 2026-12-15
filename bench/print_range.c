/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_range.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eabdulla <eabdulla@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 11:20:45 by eabdulla          #+#    #+#             */
/*   Updated: 2026/12/15 11:21:02 by eabdulla         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static char	*op_name(int i)
{
	if (i == SA)
		return ("sa");
	if (i == SB)
		return ("sb");
	if (i == SS)
		return ("ss");
	if (i == PA)
		return ("pa");
	if (i == PB)
		return ("pb");
	if (i == RA)
		return ("ra");
	if (i == RB)
		return ("rb");
	if (i == RR)
		return ("rr");
	if (i == RRA)
		return ("rra");
	if (i == RRB)
		return ("rrb");
	if (i == RRR)
		return ("rrr");
	return ("");
}

void	print_range(int *ops, int from, int to)
{
	put_str("[bench] ");
	while (from <= to)
	{
		put_str(op_name(from));
		put_str(": ");
		put_nbr(ops[from]);
		if (from < to)
			put_str(" ");
		from++;
	}
	put_str("\n");
}
