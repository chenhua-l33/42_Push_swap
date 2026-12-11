/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_helper.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yuexu <yuexu@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 14:41:06 by chenhli           #+#    #+#             */
/*   Updated: 2026/12/11 15:03:23 by yuexu            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_node	*create_node(int data)
{
	t_node *(new_node) = malloc(sizeof(t_node));
	if(!new_node)
		return(NULL);
	new_node->data = data;
	new_node->next = NULL;
	new_node->prev = NULL;
	return (new_node);
}
void init_stack(t_stack *stack)
{
	stack ->top = NULL;
	stack ->bottom = NULL;
	stack ->size = 0;
}
void stack_add_back(t_stack *stack, t_node *now)
{
	if (stack -> top ==NULL)
	{
		stack -> top = now;
		stack -> bottom = now;
	}
	else
	{
		stack -> prev = stack -> bottom;
		stack -> bottom -> next = now;
		stack -> bottom = now;
	}
	stack -> size++;
}
void set_stack(t_stack *stack, int *nbr, int size)
{
	int (i) = 0;
	init_stack(stack);
	// incase nbr[i] == 0
	while(i < size)
	{
		t_node *(new) = create_node(nbr[i]);
		if (!new)
			return(free_stack(stack), );
		stack_add_back(stack, new);
		i++;
	}
}
void free_stack(t_stack *stack)
{
	t_node *current;
	t_node *next;

	current = stack -> top;
	while(current)
	{
		next = current -> next;
		free(current);
		current = next;
	}
	init_stack(stack);
}