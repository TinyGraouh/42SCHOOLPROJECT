/* ************************************************************************** */
/*																			  */
/*														  :::	   ::::::::   */
/*	 push_swap_complex.c								:+:		 :+:	:+:   */
/*													  +:+ +:+		  +:+	  */
/*	 By: etpauper <etpauper@learner.42.tech>		+#+  +:+	   +#+		  */
/*												  +#+#+#+#+#+	+#+			  */
/*	 Created: 2026/12/03 16:39:30 by etpauper		   #+#	  #+#			  */
/*	 Updated: 2026/12/04 16:26:15 by etpauper		  ###	########.fr		  */
/*																			  */
/* ************************************************************************** */

#include "../includes/push_swap.h"

static void	clean(t_parsing *node, int block_size, int count_times, int value)
{
	while (count_times < block_size && value == 1)
	{
		ra(node, 1);
		count_times++;
	}
	while (count_times < block_size && value == 2)
	{
		rrb(node, 1);
		pa(node);
		ra(node, 1);
		count_times++;
	}
}

static void	merge_block(t_parsing *node, int block_b, int block_a)
{
	int	count_a;
	int	count_b;

	count_a = 0;
	count_b = 0;
	while (count_a < block_a && count_b < block_b)
	{
		if (node->a[0] < node->b[node->size_b - 1])
		{
			ra(node, 1);
			count_a++;
		}
		else
		{
			rrb(node, 1);
			pa(node);
			ra(node, 1);
			count_b++;
		}
	}
	clean(node, block_a, count_a, 1);
	clean(node, block_b, count_b, 2);
}

static void	check_remain(t_parsing *node, int block_size)
{
	int	remain;
	int	block_a;

	remain = node->size_a;
	while (remain > 0)
	{
		if (remain <= block_size)
		{
			while (remain-- > 0)
				ra(node, 1);
			return ;
		}
		block_a = remain - block_size;
		if (block_a > block_size)
			block_a = block_size;
		while (node->size_b < block_size)
			pb(node);
		merge_block(node, block_size, block_a);
		remain = remain - (block_a + block_size);
	}
}

void	sort_complex(t_parsing *node, int value)
{
	int	total_length;
	int	block_size;

	if (value == 0)
		node->bench.strategy = "Complex / O(n log n)";
	if (node->bench.disorder == 0.0 || node->size_a < 2)
		return ;
	total_length = node->size_a;
	block_size = 1;
	while (block_size < total_length)
	{
		check_remain(node, block_size);
		block_size = block_size * 2;
	}
}
