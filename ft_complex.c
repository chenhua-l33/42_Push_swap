/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_complex.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yuexu <yuexu@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 16:59:08 by yuexu             #+#    #+#             */
/*   Updated: 2026/12/15 17:33:37 by yuexu            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int ft_getmaxbin(int size)
{
    int (bit) = 0;
    int (maxindex) = size - 1;
    while(maxindex > 0)
    {
        bit++;
        maxindex /= 2;
    }
    return (bit);
}

void complex(int *arr, int size)
{
    t_stack *(a) = build_a(arr, size);
    t_stack *(b) = malloc(sizeof(t_stack));
    if (!a || !b)
        return(free_stack(a),free(a),free(b));    
    int (power) = 1;
    int (maxbit) = ft_getmaxbin(size);
    int (nowbit) = 0;
    init_stack(b);
    while (nowbit < maxbit)
    {
        int (i) = 0;
        while (i++ < size)
        {
            if ((a->top->index / power) % 2 == 0)
                push_sec_top_fir(a,b);
            else
                rot_stack(a);
        }
        while (b->size > 0)
            push_sec_top_fir(b,a);
        power *= 2;
        nowbit++;
    }
    return(free_stack(a),free(a),free(b));    
}