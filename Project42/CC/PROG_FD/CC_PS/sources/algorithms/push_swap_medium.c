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

#include "../includes/push_swap.h"

static int	get_sqrt(int size)
{
	int	i;

	i = 1;
	while ((i * i) < size)
		i++;
	return (i);
}

static void	back_to_b(t_parsing *node, int max, int i, int pos)
{
	while (node->size_b > 0)
	{
		i = -1;
		max = node->b[0];
		pos = 0;
		while (node->size_b > ++i)
		{
			if (max < node->b[i])
			{
				max = node->b[i];
				pos = i;
			}
		}
		if (pos > (node->size_b / 2))
			while (pos++ < node->size_b)
				rrb(node, 1);
		else if (pos > 1)
			while (pos-- > 0)
				rb(node, 1);
		else if (pos == 1)
			sb(node, 1);
		pa(node);
	}
}

void	sort_medium(t_parsing *node, int value)
{
	int	size;

	if (value == 0)
		node->bench.strategy = "Medium / O(n√n)";
	if (node->bench.disorder == 0.0 || node->size_a < 2)
		return ;
	size = get_sqrt((node->size_a * 3) / 2);
	if (size < 1)
		size = 1;
	while (node->size_a > 0)
	{
		if (node->a[0] <= node->size_b)
		{
			pb(node);
			rb(node, 1);
		}
		else if (node->a[0] <= node->size_b + size)
			pb(node);
		else
			ra(node, 1);
	}
	back_to_b(node, 0, 0, 0);
}
