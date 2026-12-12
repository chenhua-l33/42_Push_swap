/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_algo_select.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chenhli <chenhli@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/12 13:00:22 by chenhli           #+#    #+#             */
/*   Updated: 2026/12/12 17:09:19 by chenhli          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char **argv)
{
	int (size) = 0;
	int *(arr) = inputcheck(argc, argv, &size);
	if (!arr)
		return (0);
	if (ft_flag(argv[1]))
	{
		if (ft_strcmp(argv[1], "--simple"))
			a = select_sort(arr, size);
	}
}
