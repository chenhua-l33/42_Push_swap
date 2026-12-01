/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chenhli <chenhli@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 14:00:08 by chenhli           #+#    #+#             */
/*   Updated: 2026/12/01 20:27:25 by chenhli          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

/* ************************************************************************** */
/*INCLUDES*/
# include <stdio.h>
# include <stdlib.h>
# include <stddef.h>

/* ************************************************************************** */
/*TYPEDEF*/
typedef struct s_node
{
	int			data;
	struct Node	*next;
	struct Node	*prev;
}	t_node;

typedef struct s_stack
{
	struct s_node	*top;
	struct s_node	*bottom;
	int				size;
}	t_stack;

/* ************************************************************************** */
/*PRIMITIVE OPERATIONS*/
void	swap_top_two(t_stack *stack);
void	push_sec_top_fir(t_stack *sec, t_stack *fir);
void	rot_stack(t_stack *stack);
void	reverse_rot_stack(t_stack *stack);

#endif
