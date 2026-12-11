int ft_number(char *str)
{
    int (i) = 0;
    if (!str || !str[i])
        return (0);
    if (str[i] == '+' || str[i] == '-')
        i++;
    if (!str[i])
        return (0);
    while(str[i])
    {
        if(str[i] < '0' || str[i] > '9')
            return (0);
        i++;
    }
    return (1);
}
int	ft_strcmp(char *src, char *obj)
{
	int (i) = 0;
	while (src[i] && src[i] == obj[i])
	{
		i++;
        if (!src[i] && !obj[i])
			return (1);
	}
	return (0);
}
int ft_flag(char *str)
{
    if (ft_strcmp(str, "--adaptive"))
        return (1);
    if (ft_strcmp(str, "--simple"))
        return (1);
    if (ft_strcmp(str, "--complex"))
        return (1);
    if (ft_strcmp(str, "--medium"))
        return (1);
    if (ft_strcmp(str, "--bench"))
        return (1);
    return (0);
}

long int	ft_atoi(char *nptr)
{
	int	(i) = 0;
	int	(p) = 1;
	long  int	(result) = 0;
	if (nptr[i] == '-' || nptr[i] == '+')
	{
		if (nptr[i] == '-')
			p = -p;
		i++;
	}
	while (nptr[i])
	{
		result = result * 10 + (nptr[i] - '0');
		i++;
	}
	return (result * p);
}

int ft_range(long int num)
{
    if (num > INT_MAX || num < INT_MIN)
        return (0);
    return(1);
}

int ft_dup(int *new, int j)
{
    int (i) = 0;
    while(--j > i)
    {
        while(i < j)
        {
            if(new[i] == new[j])
                return (0);
            i++;
        }
        i = 0;
    }
    return(1);
}

int *inputcheck(int argc, char**argv)
{
    int *new;

    int (i) = 1;
    int (j) = 0;
    while (ft_flag(argv[i]))
        i++;
    if (i >= argc)
        return(NULL);
    new = malloc(sizeof(int) * (argc - i));
    if (!new)
        return(NULL);
    while(argv[i])
    {
        if (!ft_number(argv[i])||!ft_range(ft_atoi(argv[i])))
            return(free(new), NULL);
        new[j++] = ft_atoi(argv[i++]);
    }
    new[j] = 0;
    if (!ft_dup(new, j))
        return (free(new),NULL);
    return (new);
}