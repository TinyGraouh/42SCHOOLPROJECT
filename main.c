#include "push_swap.h"

int get_sqrt(int size)
{
    int i;

    i = 1;
    while ((i * i) < size)
        i++;
    return (i);
}

int	main(void)
{
	int size;
    int i;
	int	j;
    int max;
	int pos;
	t_parsing ps;
	
	memset(&ps, 0, sizeof(t_parsing));
	ps.a = malloc(sizeof(int) * 500);
	ps.b = malloc(sizeof(int) * 500);
	if (!ps.a || !ps.b)
		return (1);
	i = 0;
	j = 500;
	while (i < j)
	{
		if (i % 2 == 0)
			ps.a[i] = i / 2;
		else
			ps.a[i] = (j - 1) - (i / 2) ;
		i++;
	}
	ps.size_a = i;
	ps.size_b = 0;
	size = get_sqrt((ps.size_a * 3) / 2);
    if (size < 1)
        size = 1;
    while (ps.size_a > 0)
    {   
        if (ps.a[0] <= ps.size_b)
        {
            pb(&ps); 
            rb(&ps, 1); 
        }   
        else if (ps.a[0] <= ps.size_b + size)
            pb(&ps); 
        else if (ps.a[0] > ps.size_b + size)
            ra(&ps, 1); 
    }
    while (ps.size_b > 0)
    {
        i = -1; 
        max = ps.b[0];
		pos = 0;
        while (ps.size_b > ++i)
        {
                if (max < ps.b[i])
				{
                    max = ps.b[i];
					pos = i;
				}
        }
        if (pos >= (ps.size_b / 2))
			while (pos++ > ps.size_b)
            	rrb(&ps, 1);
		else if (pos <= (ps.size_b / 2) && pos > 1) 
			while (pos-- > 0) 
            	rb(&ps, 1);
		else if (pos == 1)
			sb(&ps, 1);
		pa(&ps);	
    }
	for (i = 0; i < ps.size_a; i++)
	{
		ft_printf("[%d] ", ps.a[i]);
		if (i % 10 == 0)
			printf("\n");
	}
	return (0);
}

