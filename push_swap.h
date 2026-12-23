/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yuexu <yuexu@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 14:00:08 by chenhli           #+#    #+#             */
/*   Updated: 2026/12/23 15:54:24 by chenhli          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

/* ************************************************************************** */
/*INCLUDES*/
# include <unistd.h>
# include <stdlib.h>
# include <stddef.h>
# include <stdarg.h>
# include <limits.h>
# include <stdio.h>

/* ************************************************************************** */
/*TYPEDEF*/
typedef enum e_strat
{
	ST_ADAPTIVE,
	ST_SIMPLE,
	ST_MEDIUM,
	ST_COMPLEX
}	t_strat;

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
	int		bench;
	t_strat	strat;       /* chosen by flag */
	t_strat	used;        /* what actually ran (matters for adaptive) */
	double	disorder;
	int		count[11];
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
void		emit(t_ctx *ctx, t_op op);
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
void		ft_format(char c, va_list *args, int fd);
void		ft_printf(int fd, const char *format, ...);

/* ************************************************************************** */
/*STACK HELPER OPERATIONS*/
void		init_stack(t_stack *stack);
void		stack_add_back(t_stack *stack, t_node *now);
void		free_stack(t_stack *stack);
int			*toindex(int *arr, int size);
t_node		*create_node(int data);
t_node		*create_node2(int data, int index);
t_stack		*build_a(int *arr, int size);
t_stack		*set_stack(t_stack *stack, int *nbr, int size);
t_stack		*set_stack2(t_stack *stack, int *nbr, int *dex, int size);

/* ************************************************************************** */
/*INPUT PARSING*/
int			ft_number(char *str);
int			ft_in_range(long int num);
int			ft_streq(char *src, char *obj);
int			ft_parse_flag(char *str, t_ctx *ctx);
int			has_dup(int *arr, int count, int val);
int			*input_check(int argc, char **argv, int *size, t_ctx *ctx);
long int	ft_atoli(char *nptr);
void		error_exit(int *arr);

/* ************************************************************************** */
/*ALGO*/
int			find_min(t_stack *stack);
void		how_to_rot(int n, t_stack *stack, t_ctx *ctx);
void		select_sort(int *arr, int size, t_ctx *ctx);
int			chunk_nbr(int size);
int			find_max(t_stack *b);
void		push(t_stack *a, t_stack *b, int chunk, t_ctx *ctx);
void		medium_sort(int *arr, int size, t_ctx *ctx);
int			ft_getmaxbin(int size);
void		complex_sort(int *arr, int size, t_ctx *ctx);
void		adaptive_sort(int *arr, int size, t_ctx *ctx);

/* ************************************************************************** */
/*BENCHMARK*/
char		*strat_name(t_strat s);
char		*strat_class(t_strat s);
double		ft_compute_disorder(int *arr, int size);
void		emit(t_ctx *ctx, t_op op);
void		print_bench(t_ctx *ctx);

#endif
