/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chenhli <chenhli@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 14:00:08 by chenhli           #+#    #+#             */
/*   Updated: 2026/12/01 14:49:30 by chenhli          ###   ########.fr       */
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

#endif
