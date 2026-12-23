/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_parse_flag.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chenhli <chenhli@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 13:15:25 by chenhli           #+#    #+#             */
/*   Updated: 2026/12/23 15:56:53 by chenhli          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_parse_flag(char *str, t_ctx *ctx)
{
	if (ft_streq(str, "--bench"))
		ctx->bench = 1;
	else if (ft_streq(str, "--adaptive"))
		ctx->strat = ST_ADAPTIVE;
	else if (ft_streq(str, "--simple"))
		ctx->strat = ST_SIMPLE;
	else if (ft_streq(str, "--complex"))
		ctx->strat = ST_COMPLEX;
	else if (ft_streq(str, "--medium"))
		ctx->strat = ST_MEDIUM;
	else
		return (0);
	if (ctx->strat != ST_ADAPTIVE)
		ctx->used = ctx->strat;
	return (1);
}
