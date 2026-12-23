/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_helper_stack.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yuexu <yuexu@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 14:41:06 by yuexu             #+#    #+#             */
/*   Updated: 2026/12/23 17:05:27 by yuexu            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_node	*create_node(int data)
{
	t_node *(new_node) = malloc(sizeof(t_node));
	if (!new_node)
		return (NULL);
	new_node->data = data;
	new_node->index = 0;
	new_node->next = NULL;
	new_node->prev = NULL;
	return (new_node);
}

void	init_stack(t_stack *stack)
{
	stack->top = NULL;
	stack->bottom = NULL;
	stack->size = 0;
}

void	stack_add_back(t_stack *stack, t_node *now)
{
	if (!stack || !now)
		return ;
	if (!stack->top)
	{
		stack->top = now;
		stack->bottom = now;
	}
	else
	{
		now->prev = stack->bottom;
		stack->bottom->next = now;
		stack->bottom = now;
	}
	stack->size++;
}

t_stack	*set_stack(t_stack *stack, int *nbr, int size)
{
	int (i) = 0;
	init_stack(stack);
	while (i < size)
	{
		t_node *(new_node) = create_node(nbr[i]);
		if (!new_node)
		{
			free_stack(stack);
			return (NULL);
		}
		stack_add_back(stack, new_node);
		i++;
	}
	return (stack);
}

void	free_stack(t_stack *stack)
{
	t_node	*current;
	t_node	*next;

	if (!stack)
		return ;
	current = stack->top;
	while (current)
	{
		next = current->next;
		free(current);
		current = next;
	}
	init_stack(stack);
}
