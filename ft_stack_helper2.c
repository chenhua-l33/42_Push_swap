/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_stack_helper2.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: yuexu <yuexu@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/15 16:58:44 by yuexu             #+#    #+#             */
/*   Updated: 2026/12/15 16:58:47 by yuexu            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

t_stack *set_stack2(t_stack *stack, int *nbr, int *dex, int size)
{
	int (i) = 0;
	init_stack(stack);
	while (i < size)
	{
		t_node *(new_node) = create_node2(nbr[i],dex[i]);
		if (!new_node)
		{
			free_stack(stack);
			return (NULL);
		}
		stack_add_back(stack, new_node);
		i++;
	}
	return(stack);
}
t_node	*create_node2(int data, int index)
{
	t_node *(new_node) = malloc(sizeof(t_node));
	if (!new_node)
		return (NULL);
	new_node->data = data;
    new_node->index = index;
	new_node->next = NULL;
	new_node->prev = NULL;
	return (new_node);
}
int *toindex(int *arr, int size)
{
    int (i) = 0;
    int (k) = 1;
    int (x) = 0;
    int *(dex) = malloc(sizeof(int) *size);
    if (!dex)
        return(NULL);
    while(i < size)
    {
        x = 0;
        k = 0;
        while (k < size)
        {
            if (arr[i] > arr[k])
                x++;
            k++;
        }
        dex[i] = x;
        i++;
    }
    return (dex);
}

t_stack *build_a(int *arr, int size)
{
    int *dex;
    t_stack *A;

    int (i) = 0;
    dex = toindex(arr, size);
    if (!dex)
        return (NULL);
    A = malloc(sizeof(t_stack));
    if(!A)
        return(free(dex), NULL);
    if (!set_stack2(A, arr, dex, size))
        return(free(A),free(dex),NULL);
    free(dex);
    return (A);
}
