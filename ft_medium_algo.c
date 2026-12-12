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

int chunk_nbr(int size)
{
    int (i) = 1;
    if (size <= 0)
        return(0);
    while (i * i < size)
        i++;
     return (i);
}

t_stack *chunk(int *arr, int size)
{
    t_stack *a;

    a = build_a(arr, size);
    
}
