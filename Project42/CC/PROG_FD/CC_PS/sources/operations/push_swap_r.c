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

#include "../includes/push_swap.h"

void	ra(t_parsing *node, int print)
{
	int	tmp;
	int	i;

	if (node->size_a < 2)
		return ;
	tmp = node->a[0];
	i = -1;
	while (++i < (node->size_a - 1))
		node->a[i] = node->a[i + 1];
	node->a[node->size_a - 1] = tmp;
	if (print == 1)
	{
		node->bench.ra++;
		node->bench.total++;
		write(1, "ra\n", 3);
	}
}

void	rb(t_parsing *node, int print)
{
	int	tmp;
	int	i;

	if (node->size_b < 2)
		return ;
	tmp = node->b[0];
	i = -1;
	while (++i < (node->size_b - 1))
		node->b[i] = node->b[i + 1];
	node->b[node->size_b - 1] = tmp;
	if (print == 1)
	{
		node->bench.rb++;
		node->bench.total++;
		write(1, "rb\n", 3);
	}
}

void	rr(t_parsing *node)
{
	if (node->size_b < 2 && node->size_a < 2)
		return ;
	ra(node, 0);
	rb(node, 0);
	node->bench.rr++;
	node->bench.total++;
	write(1, "rr\n", 3);
}
