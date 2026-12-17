/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_medium_algo.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yuexu <yuexu@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 16:58:29 by yuexu             #+#    #+#             */
/*   Updated: 2026/12/15 17:33:39 by yuexu            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

int chunk_nbr(int size)
{
    int (i) = 1;
    if (size <= 0)
        return(0);
    while (i * i < size)
        i++;
     return (i);
}

int find_max(t_stack *b)
{
    t_node *now;
    
    if (!b || !b -> top)
        return(-1);
    int (i) = 0;
    int (j) = 0;
    now = b -> top;
    i = b -> size - 1;
    while(now)
    {
        if (now -> index == i)
            break;
        now = now -> next;
        j++;
    }
    return (j);
}

void push(t_stack *a, t_stack *b, int chunk)
(
    int (i) = 0;
    if (!a || !chunk)
        return ;
    while (a->size > 0)
    {
        if (a->top->index <= i)
        {
            push_sec_top_fir(a, b);
            rot_stack(b);
            i++;
        }
        else if (a->top->index <= i + chunk)
        {
            push_sec_top_fir(a, b);
            i++;
        }
        else 
            rot_stack(a);
    }
)

void medium(int *arr, int size)
{
    t_stack *a;
    t_stack *b;
    int j;

    a = build_a(arr, size);
    b = malloc (sizeof(t_stack));
    if(!a || !b)
        return(free_stack(a),free(a),free(b));
    init_stack(b);
    int (chunk) = chunk_nbr(size);
    push(a, b, chunk);
    while (b->size > 0)
    {
        j = find_max(b);
        if (j < b->size/2)
        {
            while (j-- > 0)
                rot_stack(b);
        }
        else 
        {
            while (j++ < b->size)
                reverse_rot_stack(b);
        }
        push_sec_top_fir(b, a);
    }
    return(free_stack(a),free(a),free(b));
}
