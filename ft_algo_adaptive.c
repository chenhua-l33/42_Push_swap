/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_algo_adaptive.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yuexu <yuexu@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 16:59:33 by yuexu             #+#    #+#             */
/*   Updated: 2026/12/23 15:53:37 by chenhli          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	adaptive_sort(int *arr, int size, t_ctx *ctx)
{
	double (disorder) = ft_compute_disorder(arr, size);
	ctx->disorder = disorder;
	if (disorder == 0.0)
	{
		ctx->used = ST_SIMPLE;
		return ;
	}
	if (disorder < 0.2)
	{
		ctx->used = ST_SIMPLE;
		select_sort(arr, size, ctx);
	}
	else if (disorder < 0.5)
	{
		ctx->used = ST_MEDIUM;
		medium_sort(arr, size, ctx);
	}
	else
	{
		ctx->used = ST_COMPLEX;
		complex_sort(arr, size, ctx);
	}
}
