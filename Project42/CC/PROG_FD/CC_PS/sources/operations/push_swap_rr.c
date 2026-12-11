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

#include "../includes/push_swap.h"

void	rra(t_parsing *node, int print)
{
	int	tmp;
	int	i;

	if (node->size_a < 2)
		return ;
	tmp = node->a[node->size_a - 1];
	i = node->size_a;
	while (--i > 0)
		node->a[i] = node->a[i - 1];
	node->a[0] = tmp;
	if (print == 1)
	{
		node->bench.rra++;
		node->bench.total++;
		write(1, "rra\n", 4);
	}
}

void	rrb(t_parsing *node, int print)
{
	int	tmp;
	int	i;

	if (node->size_b < 2)
		return ;
	tmp = node->b[node->size_b - 1];
	i = node->size_b;
	while (--i > 0)
		node->b[i] = node->b[i - 1];
	node->b[0] = tmp;
	if (print == 1)
	{
		node->bench.rrb++;
		node->bench.total++;
		write(1, "rrb\n", 4);
	}
}

void	rrr(t_parsing *node)
{
	if (node->size_b < 2 && node->size_a < 2)
		return ;
	rra(node, 0);
	rrb(node, 0);
	node->bench.rrr++;
	node->bench.total++;
	write(1, "rrr\n", 4);
}
