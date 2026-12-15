/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print_bench.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eabdulla <eabdulla@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 11:42:21 by eabdulla          #+#    #+#             */
/*   Updated: 2026/12/15 12:21:28 by eabdulla         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	print_bench(t_ctx *ctx)
{
	print_disorder(ctx->disorder);
	print_strategy(ctx);
	print_total(ctx->ops);
	print_range(ctx->ops, SA, PB);
	print_range(ctx->ops, RA, RRR);
}
