/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_ops3.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chenhli <chenhli@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/20 14:39:43 by chenhli           #+#    #+#             */
/*   Updated: 2026/12/20 14:39:57 by chenhli          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	op_rrr(t_ctx *ctx, t_stack *a, t_stack *b)
{
	reverse_rot_stack(a);
	reverse_rot_stack(b);
	emit(ctx, OP_RRR);
}
