/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yuexu <yuexu@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 14:00:08 by chenhli           #+#    #+#             */
/*   Updated: 2026/12/19 20:30:18 by chenhli          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

/* ************************************************************************** */
/*INCLUDES*/
# include <unistd.h>
# include <stdio.h>
# include <stdlib.h>
# include <stddef.h>
# include <limits.h>

/* ************************************************************************** */
/*TYPEDEF*/
typedef enum e_op
{
	OP_SA,
	OP_SB,
	OP_SS,
	OP_PA,
	OP_PB,
	OP_RA,
	OP_RB,
	OP_RR,
	OP_RRA,
	OP_RRB,
	OP_RRR
}	t_op;

typedef struct s_ctx
{
	int	bench;
	int	count[11];
}	t_ctx;

typedef struct s_node
{
	int				data;
	int				index;
	struct s_node	*next;
	struct s_node	*prev;
}	t_node;

typedef struct s_stack
{
	t_node	*top;
	t_node	*bottom;
	int		size;
}	t_stack;

/* ************************************************************************** */
/*PRIMITIVE OPERATIONS*/
void		swap_top_two(t_stack *stack);
void		push_sec_top_fir(t_stack *sec, t_stack *fir);
void		rot_stack(t_stack *stack);
void		reverse_rot_stack(t_stack *stack);

/* ************************************************************************** */
/*OPS*/
void		op_ra(t_ctx *ctx, t_stack *a);
void		op_rb(t_ctx *ctx, t_stack *b);
void		op_rr(t_ctx *ctx, t_stack *a, t_stack *b);
void		op_rra(t_ctx *ctx, t_stack *a);
void		op_rrb(t_ctx *ctx, t_stack *b);
void		op_sa(t_ctx *ctx, t_stack *a);
void		op_sb(t_ctx *ctx, t_stack *b);
void		op_ss(t_ctx *ctx, t_stack *a, t_stack *b);
void		op_pa(t_ctx *ctx, t_stack *a, t_stack *b);
void		op_pb(t_ctx *ctx, t_stack *a, t_stack *b);
void		op_rrr(t_ctx *ctx, t_stack *a, t_stack *b);

/* ************************************************************************** */
/*STRING HELPER FUNCTIONS*/
size_t		ft_strlen(const char *s);
void		ft_putchar_fd(char c, int fd);
void		ft_putstr_fd(char *s, int fd);
void		ft_putnbr_fd(int n, int fd);
void		ft_putperc_fd(double perc, int fd);

/* ************************************************************************** */
/*STACK HELPER OPERATIONS*/
t_node		*create_node(int data);
void		init_stack(t_stack *stack);
void		stack_add_back(t_stack *stack, t_node *now);
void		set_stack(t_stack *stack, int *nbr, int size);
void		free_stack(t_stack *stack);

/* ************************************************************************** */
/*INPUT PARSING*/
int			ft_number(char *str);
int			ft_strcmp(char *src, char *obj);
int			ft_flag(char *str);
long int	ft_atoli(char *nptr);
int			ft_range(long int num);
int			has_dup(int *arr, int count, int val);
void		error_exit(int *arr);
int			*input_check(int argc, char **argv, int *size);

/* ************************************************************************** */
/*ALGO*/
int			find_min(t_stack *stack);
void		how_to_rot(int n, t_stack *stack);
t_stack		*select_sort(int *arr, int size);

#endif
