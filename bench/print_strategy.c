/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_strategy.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eabdulla <eabdulla@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 12:10:22 by eabdulla          #+#    #+#             */
/*   Updated: 2026/12/15 12:21:34 by eabdulla         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static char	*complexity(int algo)
{
	if (algo == SIMPLE)
		return ("O(n²)");
	if (algo == MEDIUM)
		return ("O(n√n)");
	return ("O(n log n)");
}

static char	*strategy_name(int s)
{
	if (s == SIMPLE)
		return ("Simple");
	if (s == MEDIUM)
		return ("Medium");
	if (s == COMPLEX)
		return ("Complex");
	return ("Adaptive");
}

void	print_strategy(t_ctx *ctx)
{
	put_str("[bench] strategy: ");
	put_str(strategy_name(ctx->strategy));
	put_str(" / ");
	put_str(complexity(ctx->used));
	put_str("\n");
}
