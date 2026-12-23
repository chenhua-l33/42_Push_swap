/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bench.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chenhli <chenhli@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 12:58:53 by chenhli           #+#    #+#             */
/*   Updated: 2026/12/19 19:47:19 by chenhli          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_format(char c, va_list *args, int fd)
{
	if (c == 's')
		ft_putstr_fd(va_arg(*args, char *), fd);
	else if (c == 'd')
		ft_putnbr_fd(va_arg(*args, int), fd);
	else if (c == '%')
		ft_putchar_fd('%', fd);
}

void	ft_printf(int fd, const char *format, ...)
{
	va_list	args;

	size_t (i) = 0;
	va_start(args, format);
	while (format[i])
	{
		if (format[i] != '%')
			ft_putchar_fd(format[i], fd);
		else
		{
			if (format[i + 1] != '.')
				ft_format(format[++i], &args, fd);
			else
			{
				ft_putperc_fd(va_arg(args, double), fd);
				i += 3;
			}
		}
		i++;
	}
	va_end(args);
}

double	ft_compute_disorder(int *arr, int size)
{
	int	j;

	int (mistakes) = 0;
	int (total) = 0;
	int (i) = 0;
	while (i < size - 1)
	{
		j = i + 1;
		while (j < size)
		{
			total++;
			if (arr[i] > arr[j])
				mistakes++;
			j++;
		}
		i++;
	}
	if (total == 0)
		return (0.0);
	return ((double) mistakes / (double) total);
}

void	emit(t_ctx *ctx, t_op op)
{
	static const char *(names[]) = {"sa", "sb", "ss", "pa", "pb",
		"ra", "rb", "rr", "rra", "rrb", "rrr"};
	if (ctx && ctx->bench)
		ctx->count[op]++;
	ft_putstr_fd(names[op], 1);
	ft_putchar_fd('\n', 1);
}

void	print_bench(t_ctx *ctx)
{
	int (total) = 0;
	int (i) = 0;
	if (!ctx->bench)
		return ;
	while (i < 11)
	{
		total += ctx->count[i];
		i++;		
	}
	ft_printf(2, "[bench] disorder: %.2f%%\n", ctx->disorder);
	ft_printf(2, "[bench] strategy: %s / %s\n", strat_name(ctx->strat),
		strat_class(ctx->used));
	ft_printf(2, "[bench] total_ops: %d\n", total);
	ft_printf(2, "[bench] sa: %d sb: %d ss: %d pa: %d pb: %d\n",
		ctx->count[OP_SA], ctx->count[OP_SB], ctx->count[OP_SS],
		ctx->count[OP_PA], ctx->count[OP_PB]);
	ft_printf(2, "[bench] ra: %d rb: %d rr: %d rra: %d rrb: %d rrr: %d\n",
		ctx->count[OP_RA], ctx->count[OP_RB], ctx->count[OP_RR],
		ctx->count[OP_RRA], ctx->count[OP_RRB], ctx->count[OP_RRR]);
}
