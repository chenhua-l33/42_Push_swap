/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_simple_algo.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chenhli <chenhli@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 12:59:39 by chenhli           #+#    #+#             */
/*   Updated: 2026/12/19 16:49:11 by chenhli          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	find_min(t_stack *stack)
{
	int (i) = 0;
	int (stack_min) = INT_MAX;
	int (trav) = 0;
	t_node *(cur) = stack->top;
	while (cur)
	{
		if (cur->data < stack_min)
		{
			stack_min = cur->data;
			trav = i;
		}
		cur = cur->next;
		i++;
	}
	return (trav);
}

void	how_to_rot(int n, t_stack *stack, t_ctx *ctx)
{
	if (n <= stack->size / 2)
	{
		while (n-- > 0)
			op_ra(ctx, stack);
	}
	else
	{
		n = stack->size - n;
		while (n-- > 0)
			op_rra(ctx, stack);
	}
}

t_stack	*select_sort(int *arr, int size, t_ctx *ctx)
{
	int	n;

	t_stack *(a) = malloc(sizeof(t_stack));
	t_stack *(b) = malloc(sizeof(t_stack));
	if (!a || !b)
		return (free(a), free(b), NULL);
	init_stack(a);
	init_stack(b);
	if (!set_stack(a, arr, size))
		return (free(a), free(b), NULL);
	while (a->size)
	{
		n = find_min(a);
		how_to_rot(n, a);
		push_sec_top_fir(a, b);
	}
	while (b->size)
		push_sec_top_fir(b, a);
	return (free(b), a);
}
