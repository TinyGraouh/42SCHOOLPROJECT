/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_s.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: etpauper <etpauper@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 14:43:19 by etpauper          #+#    #+#             */
/*   Updated: 2026/12/11 13:49:48 by etpauper         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

void	sa(t_parsing *node, int print)
{
	int	tmp;

	if (node->size_a < 2)
		return ;
	tmp = node->a[0];
	node->a[0] = node->a[1];
	node->a[1] = tmp;
	if (print == 1)
	{
		node->bench.sa++;
		node->bench.total++;
		write(1, "sa\n", 3);
	}
}

void	sb(t_parsing *node, int print)
{
	int	tmp;

	if (node->size_b < 2)
		return ;
	tmp = node->b[0];
	node->b[0] = node->b[1];
	node->b[1] = tmp;
	if (print == 1)
	{
		node->bench.sb++;
		node->bench.total++;
		write(1, "sb\n", 3);
	}
}

void	ss(t_parsing *node)
{
	if (node->size_a < 2 && node->size_b < 2)
		return ;
	sa(node, 0);
	sb(node, 0);
	node->bench.ss++;
	node->bench.total++;
	write(1, "ss\n", 3);
}
