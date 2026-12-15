/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: eabdulla <eabdulla@student.1337.ma>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 05:34:39 by eabdulla          #+#    #+#             */
/*   Updated: 2026/12/15 12:21:05 by eabdulla         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	init_ctx(t_ctx *ctx)
{
	int	i;

	i = 0;
	while (i < 11)
		ctx->ops[i++] = 0;
}

static void	run(t_stack *a, t_stack *b, t_ctx *ctx)
{
	if (ctx->strategy == SIMPLE)
	{
		sort_simple(a, b);
		ctx->used = SIMPLE;
	}
	else if (ctx->strategy == MEDIUM)
	{
		sort_medium(a, b);
		ctx->used = MEDIUM;
	}
	else if (ctx->strategy == COMPLEX)
	{
		sort_radix(a, b);
		ctx->used = COMPLEX;
	}
	else
		sort_adaptive(a, b, ctx);
	if (ctx->bench)
		print_bench(ctx);
}

static int	setup(t_ctx *ctx, int ac, char **av)
{
	int	start;

	init_ctx(ctx);
	start = parse_flags(ac, av, &ctx->strategy, &ctx->bench);
	if (start == -1)
		write(2, "Error\n", 6);
	return (start);
}

int	main(int ac, char **av)
{
	t_stack	a;
	t_stack	b;
	t_ctx	ctx;
	int		start;

	start = setup(&ctx, ac, av);
	if (start == -1)
		return (1);
	if (start >= ac)
		return (0);
	init_stack(&a);
	init_stack(&b);
	a.ops = ctx.ops;
	b.ops = ctx.ops;
	if (!build_stack(&a, start, ac, av))
	{
		write(2, "Error\n", 6);
		return (1);
	}
	assign_index(&a);
	ctx.disorder = compute_disorder(&a);
	run(&a, &b, &ctx);
	free_stack(&a);
	free_stack(&b);
	return (0);
}
