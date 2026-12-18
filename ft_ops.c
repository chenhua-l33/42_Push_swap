/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ops.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chenhli <chenhli@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 18:42:44 by chenhli           #+#    #+#             */
/*   Updated: 2026/12/18 18:48:39 by chenhli          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	op_sa(t_ctx *ctx, t_stack *a)
{
	swap_top_two(a);
	emit(ctx, OP_SA);
}

void	op_sb(t_ctx *ctx, t_stack *b)
{
	swap_top_two(b);
	emit(ctx, OP_SB);
}

void	op_ss(t_ctx *ctx, t_stack *a, t_stack *b)
{
	swap_top_two(a);
	swap_top_two(b);
	emit(ctx, OP_SS);
}

void	op_pa(t_ctx *ctx, t_stack *a, t_stack *b)
{
	push_sec_top_fir(b, a);
	emit(ctx, OP_PA);
}

void	op_pb(t_ctx *ctx, t_stack *a, t_stack *b)
{
	push_sec_top_fir(a, b);
	emit(ctx, OP_PB);
}
