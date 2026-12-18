/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_primitive_oper.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chenhli <chenhli@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 16:20:56 by chenhli           #+#    #+#             */
/*   Updated: 2026/12/01 20:25:55 by chenhli          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	swap_top_two(t_stack *stack)
{
	if (!stack || !stack->top || !stack->top->next)
		return ;
	t_node *(first) = stack->top;
	t_node *(second) = first->next;
	first->next = second->next;
	if (second->next)
		second->next->prev = first;
	second->prev = first->prev;
	second->next = first;
	first->prev = second;
	stack->top = second;
	if (!first->next)
		stack->bottom = first;
}

void	push_sec_top_fir(t_stack *sec, t_stack *fir)
{
	if (!sec || !fir || !sec->top)
		return ;
	t_node *(sec_head) = sec->top;
	sec->top = sec_head->next;
	sec->size--;
	if (sec->top)
		sec->top->prev = NULL;
	else
		sec->bottom = NULL;
	sec_head->next = NULL;
	sec_head->prev = NULL;
	t_node *(fir_head) = fir->top;
	if (!fir_head)
	{
		fir->top = sec_head;
		fir->bottom = sec_head;
	}
	else
	{
		sec_head->next = fir_head;
		fir_head->prev = sec_head;
		fir->top = sec_head;
	}
	fir->size++;
}

void	rot_stack(t_stack *stack)
{
	if (!stack || !stack->top || !stack->top->next)
		return ;
	t_node *(head) = stack->top;
	t_node *(tail) = stack->bottom;
	stack->top = head->next;
	head->next->prev = NULL;
	head->prev = tail;
	tail->next = head;
	head->next = NULL;
	stack->bottom = head;
}

void	reverse_rot_stack(t_stack *stack)
{
	if (!stack || !stack->bottom || !stack->bottom->prev)
		return ;
	t_node *(head) = stack->top;
	t_node *(tail) = stack->bottom;
	stack->bottom = tail->prev;
	tail->prev->next = NULL;
	head->prev = tail;
	tail->next = head;
	tail->prev = NULL;
	stack->top = tail;
}
