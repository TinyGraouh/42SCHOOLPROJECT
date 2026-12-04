/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_s.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: etpauper <etpauper@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 14:43:19 by etpauper          #+#    #+#             */
/*   Updated: 2026/12/02 15:43:08 by etpauper         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sa(t_parsing *ps, int print)
{
	int	tmp;

	if (ps->size_a < 2)
		return ;
	tmp = ps->a[0];
	ps->a[0] = ps->a[1];
	ps->a[1] = tmp;
	if (print == 1)
	{
		ps->bench.sa++;
		ps->bench.total++;
		write(1, "sa\n", 3);
	}
}

void	sb(t_parsing *ps, int print)
{
	int	tmp;

	if (ps->size_b < 2)
		return ;
	tmp = ps->b[0];
	ps->b[0] = ps->b[1];
	ps->b[1] = tmp;
	if (print == 1)
	{
		ps->bench.sb++;
		ps->bench.total++;
		write(1, "sb\n", 3);
	}
}

void	ss(t_parsing *ps)
{
	if (ps->size_a < 2 && ps->size_b < 2)
		return ;
	sa(ps, 0);
	sb(ps, 0);
	ps->bench.ss++;
	ps->bench.total++;
	write(1, "ss\n", 3);
}
