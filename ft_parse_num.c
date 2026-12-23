/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_input_parse.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chenhli <chenhli@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 15:45:02 by chenhli           #+#    #+#             */
/*   Updated: 2026/12/12 15:50:08 by chenhli          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_number(char *str)
{
	int (i) = 0;
	if (!str || !str[i])
		return (0);
	if (str[i] == '+' || str[i] == '-')
		i++;
	if (!str[i])
		return (0);
	while (str[i])
	{
		if (str[i] < '0' || str[i] > '9')
			return (0);
		i++;
	}
	return (1);
}

int	ft_streq(char *src, char *obj)
{
	int (i) = 0;
	while (src[i] && src[i] == obj[i])
	{
		i++;
		if (!src[i] && !obj[i])
			return (1);
	}
	return (0);
}

long int	ft_atoli(char *nptr)
{
	int (i) = 0;
	int (sign) = 1;
	long int (result) = 0;
	if (nptr[i] == '-' || nptr[i] == '+')
	{
		if (nptr[i] == '-')
			sign = -1;
		i++;
	}
	while (nptr[i])
	{
		result = result * 10 + (nptr[i] - '0');
		if (result * sign > INT_MAX || result * sign < INT_MIN)
			return ((long)INT_MAX + 1);
		i++;
	}
	return (result * sign);
}

int	ft_in_range(long int num)
{
	if (num > INT_MAX || num < INT_MIN)
		return (0);
	return (1);
}
