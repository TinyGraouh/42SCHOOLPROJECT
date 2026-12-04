/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_p.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: etpauper <etpauper@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 15:08:05 by etpauper          #+#    #+#             */
/*   Updated: 2026/12/04 16:35:55 by etpauper         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	rotate_array(int value, int *array, int size)
{
	int	i;

	if (value == 1)
	{
		i = size + 1;
		while (--i > 0)
		{
			array[i] = array[i - 1];
		}
	}
	else if (value == 2)
	{
		i = -1;
		while (++i < size - 1)
		{
			array[i] = array[i + 1];
		}
	}
}

void	pa(t_parsing *ps)
{
	int	tmp;

	if (ps->size_b <= 0)
		return ;
	tmp = ps->b[0];
	rotate_array(1, ps->a, ps->size_a);
	ps->a[0] = tmp;
	rotate_array(2, ps->b, ps->size_b);
	ps->bench.pa++;
	ps->bench.total++;
	ps->size_a++;
	ps->size_b--;
	write(1, "pa\n", 3);
}

void	pb(t_parsing *ps)
{
	int	tmp;

	if (ps->size_a <= 0)
		return ;
	tmp = ps->a[0];
	rotate_array(1, ps->b, ps->size_b);
	ps->b[0] = tmp;
	rotate_array(2, ps->a, ps->size_a);
	ps->bench.pb++;
	ps->bench.total++;
	ps->size_b++;
	ps->size_a--;
	write(1, "pb\n", 3);
}
