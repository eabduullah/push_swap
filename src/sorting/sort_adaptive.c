/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_adaptive.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eabdulla <eabdulla@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 11:37:24 by eabdulla          #+#    #+#             */
/*   Updated: 2026/12/15 12:07:52 by eabdulla         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_adaptive(t_stack *a, t_stack *b, t_ctx *ctx)
{
	double	d;

	d = ctx->disorder;
	if (d < 0.2)
	{
		sort_simple(a, b);
		ctx->used = SIMPLE;
	}
	else if (d < 0.5)
	{
		sort_medium(a, b);
		ctx->used = MEDIUM;
	}
	else
	{
		sort_radix(a, b);
		ctx->used = COMPLEX;
	}
}
