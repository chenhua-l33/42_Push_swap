/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_parse_input.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yuexu <yuexu@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 15:50:29 by chenhli           #+#    #+#             */
/*   Updated: 2026/12/23 17:34:21 by yuexu            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	has_dup(int *arr, int count, int val)
{
	int (i) = 0;
	while (i < count)
	{
		if (arr[i] == val)
			return (1);
		i++;
	}
	return (0);
}

void	error_exit(int *arr)
{
	ft_putstr_fd("Error\n", 2);
	free(arr);
	exit(1);
}

int	*input_check(int argc, char **argv, int *size, t_ctx *ctx)
{
	int			*arr;
	long int	val;

	int (i) = 1;
	int (j) = 0;
	while (i < argc && ft_parse_flag(argv[i], ctx))
		i++;
	if (i >= argc)
		return (*size = 0, NULL);
	arr = malloc(sizeof(int) * (argc - i));
	if (!arr)
		error_exit(NULL);
	while (argv[i])
	{
		if (!ft_number(argv[i]))
			error_exit(arr);
		val = ft_atoli(argv[i++]);
		if (!ft_in_range(val) || has_dup(arr, j, (int) val))
			error_exit(arr);
		arr[j++] = (int) val;
	}
	return (*size = j, arr);
}
