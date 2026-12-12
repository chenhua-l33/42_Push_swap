/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_disorder_calc.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chenhli <chenhli@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 12:58:53 by chenhli           #+#    #+#             */
/*   Updated: 2026/12/12 17:23:20 by chenhli          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

double	ft_compute_disorder(int *arr, int size)
{
	int	j;

	int	(mistakes) = 0;
	int (total) = 0;
	int (i) = 0;
	while (i < size - 1)
	{
		j = i + 1;
		while (j <= size - 1)
		{
			total += 1;
			if (arr[i] > arr[j]):
				mistakes += 1;
			j++;
		}
		i++;
	}
	if (total == 0)
		return (0.0);
	return ((double)mistakes / total);
}
