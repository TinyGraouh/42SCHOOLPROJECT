/* ************************************************************************** */
/*																			  */
/*														  :::	   ::::::::   */
/*	 push_swap_medium.c									:+:		 :+:	:+:   */
/*													  +:+ +:+		  +:+	  */
/*	 By: etpauper <etpauper@learner.42.tech>		+#+  +:+	   +#+		  */
/*												  +#+#+#+#+#+	+#+			  */
/*	 Created: 2026/12/03 16:07:11 by etpauper		   #+#	  #+#			  */
/*	 Updated: 2026/12/03 16:07:11 by etpauper		  ###	########.fr		  */
/*																			  */
/* ************************************************************************** */

#include "push_swap.h"

static int	get_sqrt(int size)
{
	int	i;

	i = 1;
	while ((i * i) < size)
		i++;
	return (i);
}

static void	back_to_b(t_parsing *ps, int max, int i, int pos)
{
	while (ps->size_b > 0)
	{
		i = -1;
		max = ps->b[0];
		pos = 0;
		while (ps->size_b > ++i)
		{
			if (max < ps->b[i])
			{
				max = ps->b[i];
				pos = i;
			}
		}
		if (pos > (ps->size_b / 2))
			while (pos++ < ps->size_b)
				rrb(ps, 1);
		else if (pos > 1)
			while (pos-- > 0)
				rb(ps, 1);
		else if (pos == 1)
			sb(ps, 1);
		pa(ps);
	}
}

void	sort_medium(t_parsing *ps)
{
	int	size;

	ps->bench.strategy = "O(n√n)";
	if (ps->size_a < 2 || is_in_order(ps) != 0)
		return ;
	size = get_sqrt((ps->size_a * 3) / 2);
	if (size < 1)
		size = 1;
	while (ps->size_a > 0)
	{
		if (ps->a[0] <= ps->size_b)
		{
			pb(ps);
			rb(ps, 1);
		}
		else if (ps->a[0] <= ps->size_b + size)
			pb(ps);
		else
			ra(ps, 1);
	}
	back_to_b(ps, 0, 0, 0);
}
