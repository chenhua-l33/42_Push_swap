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
    if(!b)
        return(free_stack(a),free(a),NULL);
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
}
