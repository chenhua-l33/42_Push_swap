/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strat_helper.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: chenhli <chenhli@learner.42.tech>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/23 14:40:24 by chenhli           #+#    #+#             */
/*   Updated: 2026/12/23 14:45:00 by chenhli          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

char	*strat_name(t_strat s)
{
	if (s == ST_SIMPLE)
		return ("Simple");
	if (s == ST_MEDIUM)
		return ("Medium");
	if (s == ST_COMPLEX)
		return ("Complex");
	return ("Adaptive");
}

char	*strat_class(t_strat s)
{
	if (s == ST_SIMPLE)
		return ("O(n^2)");
	if (s == ST_MEDIUM)
		return ("O(n√n)");
	if (s == ST_COMPLEX)
		return ("O(n log n)");
	return ("Unknown");
}
