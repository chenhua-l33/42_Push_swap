/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bench.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chenhli <chenhli@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 12:58:53 by chenhli           #+#    #+#             */
/*   Updated: 2026/12/18 19:18:52 by chenhli          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

double	ft_compute_disorder(int *arr, int size)
{
	int	j;

	int (mistakes) = 0;
	int (total) = 0;
	int (i) = 0;
	while (i < size - 1)
	{
		j = i + 1;
		while (j <= size - 1)
		{
			total += 1;
			if (arr[i] > arr[j])
				mistakes += 1;
			j++;
		}
		i++;
	}
	if (total == 0)
		return (0.0);
	return ((double)mistakes / total);
}

void	op_rrr(t_ctx *ctx, t_stack *a, t_stack *b)
{
	reverse_rot_stack(a);
	reverse_rot_stack(b);
	emit(ctx, OP_RRR);
}

void	emit(t_ctx *ctx, t_op op)
{
	static const char *(names[]) = {"sa", "sb", "ss", "pa", "pb",
		"ra", "rb", "rr", "rra", "rrb", "rrr"};
	if (ctx && ctx->bench)
		ctx->count[op]++;
	ft_putstr_fd(names[op], 1);
	ft_putchar_fd("\n", 1);
}
