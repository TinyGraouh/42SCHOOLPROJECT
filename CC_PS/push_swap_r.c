/* ************************************************************************** */
/*																			  */
/*														  :::	   ::::::::   */
/*	 push_swap_r.c										:+:		 :+:	:+:   */
/*													  +:+ +:+		  +:+	  */
/*	 By: etpauper <etpauper@learner.42.tech>		+#+  +:+	   +#+		  */
/*												  +#+#+#+#+#+	+#+			  */
/*	 Created: 2026/12/02 11:00:05 by etpauper		   #+#	  #+#			  */
/*	 Updated: 2026/12/02 11:00:05 by etpauper		  ###	########.fr		  */
/*																			  */
/* ************************************************************************** */

#include "push_swap.h"

void	ra(t_parsing *ps, int print)
{
	int	tmp;
	int	i;

	if (ps->size_a < 2)
		return ;
	tmp = ps->a[0];
	i = -1;
	while (++i < (ps->size_a - 1))
		ps->a[i] = ps->a[i + 1];
	ps->a[ps->size_a - 1] = tmp;
	if (print == 1)
	{
		ps->bench.ra++;
		ps->bench.total++;
		write(1, "ra\n", 3);
	}
}

void	rb(t_parsing *ps, int print)
{
	int	tmp;
	int	i;

	if (ps->size_b < 2)
		return ;
	tmp = ps->b[0];
	i = -1;
	while (++i < (ps->size_b - 1))
		ps->b[i] = ps->b[i + 1];
	ps->b[ps->size_b - 1] = tmp;
	if (print == 1)
	{
		ps->bench.rb++;
		ps->bench.total++;
		write(1, "rb\n", 3);
	}
}

void	rr(t_parsing *ps)
{
	if (ps->size_b < 2 && ps->size_a < 2)
		return ;
	ra(ps, 0);
	rb(ps, 0);
	ps->bench.rr++;
	ps->bench.total++;
	write(1, "rr\n", 3);
}
