/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ops2.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chenhli <chenhli@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/18 18:48:49 by chenhli           #+#    #+#             */
/*   Updated: 2026/12/18 18:53:43 by chenhli          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	op_ra(t_ctx *ctx, t_stack *a)
{
	rot_stack(a);
	emit(ctx, OP_RA);
}

void	op_rb(t_ctx *ctx, t_stack *b)
{
	rot_stack(b);
	emit(ctx, OP_RB);
}

void	op_rr(t_ctx *ctx, t_stack *a, t_stack *b)
{
	rot_stack(a);
	rot_stack(b);
	emit(ctx, OP_RR);
}

void	op_rra(t_ctx *ctx, t_stack *a)
{
	reverse_rot_stack(a);
	emit(ctx, OP_RRA);
}

void	op_rrb(t_ctx *ctx, t_stack *b)
{
	reverse_rot_stack(b);
	emit(ctx, OP_RRB);
}
