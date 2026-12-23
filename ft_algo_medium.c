/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_algo_medium.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yuexu <yuexu@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 16:58:29 by yuexu             #+#    #+#             */
/*   Updated: 2026/12/23 17:11:50 by yuexu            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	chunk_nbr(int size)
{
	int (i) = 1;
	if (size <= 0)
		return (0);
	while (i * i < size)
		i++;
	return (i);
}

int	find_max(t_stack *b)
{
	t_node	*now;

	if (!b || !b->top)
		return (-1);
	int (i) = 0;
	int (j) = 0;
	now = b->top;
	i = b->size - 1;
	while (now)
	{
		if (now->index == i)
			break ;
		now = now->next;
		j++;
	}
	return (j);
}

void	push(t_stack *a, t_stack *b, int chunk, t_ctx *ctx)
{
	int (i) = 0;
	if (!a || !chunk)
		return ;
	while (a->size > 0)
	{
		if (a->top->index <= i)
		{
			op_pb(ctx, a, b);
			op_rb(ctx, b);
			i++;
		}
		else if (a->top->index <= i + chunk)
		{
			op_pb(ctx, a, b);
			i++;
		}
		else
			op_ra(ctx, a);
	}
}

void	medium_sort(int *arr, int size, t_ctx *ctx)
{
	int		j;

	t_stack *(a) = build_a(arr, size);
	t_stack *(b) = malloc (sizeof(t_stack));
	if (!a || !b)
		return (free_stack(a), free(a), free(b));
	init_stack(b);
	int (chunk) = chunk_nbr(size);
	push(a, b, chunk, ctx);
	while (b->size > 0)
	{
		j = find_max(b);
		if (j < b->size / 2)
		{
			while (j-- > 0)
				op_rb(ctx, b);
		}
		else
		{
			while (j++ < b->size)
				op_rrb(ctx, b);
		}
		op_pa(ctx, a, b);
	}
	return (free_stack(a), free(a), free(b));
}
