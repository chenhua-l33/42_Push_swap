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