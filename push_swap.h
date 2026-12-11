/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yuexu <yuexu@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 14:00:08 by chenhli           #+#    #+#             */
/*   Updated: 2026/12/09 14:53:21 by yuexu            ###   ########.fr       */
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
	t_node	*top;
	t_node	*bottom;
	int		size;
}	t_stack;

/* ************************************************************************** */
/*PRIMITIVE OPERATIONS*/

#endif
