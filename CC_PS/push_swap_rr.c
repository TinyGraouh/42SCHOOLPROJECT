/* ************************************************************************** */
/*																			  */
/*														  :::	   ::::::::   */
/*	 push_swap_rr.c										:+:		 :+:	:+:   */
/*													  +:+ +:+		  +:+	  */
/*	 By: etpauper <etpauper@learner.42.tech>		+#+  +:+	   +#+		  */
/*												  +#+#+#+#+#+	+#+			  */
/*	 Created: 2026/12/02 11:39:31 by etpauper		   #+#	  #+#			  */
/*	 Updated: 2026/12/03 14:50:12 by etpauper		  ###	########.fr		  */
/*																			  */
/* ************************************************************************** */

#include "push_swap.h"

void	rra(t_parsing *ps, int print)
{
	int	tmp;
	int	i;

	if (ps->size_a < 2)
		return ;
	tmp = ps->a[ps->size_a - 1];
	i = ps->size_a;
	while (--i > 0)
		ps->a[i] = ps->a[i - 1];
	ps->a[0] = tmp;
	if (print == 1)
	{
		ps->bench.rra++;
		ps->bench.total++;
		write(1, "rra\n", 4);
	}
}

void	rrb(t_parsing *ps, int print)
{
	int	tmp;
	int	i;

	if (ps->size_b < 2)
		return ;
	tmp = ps->b[ps->size_b - 1];
	i = ps->size_b;
	while (--i > 0)
		ps->b[i] = ps->b[i - 1];
	ps->b[0] = tmp;
	if (print == 1)
	{
		ps->bench.rrb++;
		ps->bench.total++;
		write(1, "rrb\n", 4);
	}
}

void	rrr(t_parsing *ps)
{
	if (ps->size_b < 2 && ps->size_a < 2)
		return ;
	rra(ps, 0);
	rrb(ps, 0);
	ps->bench.rrr++;
	ps->bench.total++;
	write(1, "rrr\n", 4);
}
