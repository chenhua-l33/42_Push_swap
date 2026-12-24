/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chenhli <chenhli@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/19 20:30:47 by chenhli           #+#    #+#             */
/*   Updated: 2026/12/24 21:41:58 by ames             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	init_ctx(t_ctx *ctx)
{
	int (i) = 0;
	ctx->bench = 0;
	ctx->strat = ST_ADAPTIVE;
	ctx->used = ST_ADAPTIVE;
	ctx->disorder = 0.0;
	while (i < 11)
		ctx->count[i++] = 0;
}

int	main(int argc, char *argv[])
{
	t_ctx	ctx;

	init_ctx(&ctx);
	int (size) = 0;
	int *(arr) = input_check(argc, argv, &size, &ctx);
	if (!arr)
		return (0);
    double (disorder) = ft_compute_disorder(arr, size);
    ctx.disorder = disorder;
	if (ctx.used == ST_ADAPTIVE)
		adaptive_sort(arr, size, &ctx);
	else if (ctx.used == ST_SIMPLE)
		select_sort(arr, size, &ctx);
	else if (ctx.used == ST_MEDIUM)
		medium_sort(arr, size, &ctx);
	else
		complex_sort(arr, size, &ctx);
	if (ctx.bench)
		print_bench(&ctx);
	free(arr);
	return (0);
}
