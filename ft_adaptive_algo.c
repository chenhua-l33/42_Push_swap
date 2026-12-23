/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_adaptive_algo.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yuexu <yuexu@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 16:59:33 by yuexu             #+#    #+#             */
/*   Updated: 2026/12/19 16:50:10 by chenhli          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int ft_adaptive(int *arr, int size)
{
    double (disorder) = ft_compute_disorder(arr, size);
    if (i == 0)
        return (0);
    if (i < 0.2)
        select_sort(arr, size);
    if (0. 2 <= i < 0.5)
        chunk(arr, size);
    if (0.5 <= i)
        bidex
}
