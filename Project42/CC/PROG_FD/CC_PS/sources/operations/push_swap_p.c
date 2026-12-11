/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_p.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: etpauper <etpauper@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 15:08:05 by etpauper          #+#    #+#             */
/*   Updated: 2026/12/11 13:49:05 by etpauper         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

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

void	pa(t_parsing *node)
{
	int	tmp;

	if (node->size_b <= 0)
		return ;
	tmp = node->b[0];
	rotate_array(1, node->a, node->size_a);
	node->a[0] = tmp;
	rotate_array(2, node->b, node->size_b);
	node->bench.pa++;
	node->bench.total++;
	node->size_a++;
	node->size_b--;
	write(1, "pa\n", 3);
}

void	pb(t_parsing *node)
{
	int	tmp;

	if (node->size_a <= 0)
		return ;
	tmp = node->a[0];
	rotate_array(1, node->b, node->size_b);
	node->b[0] = tmp;
	rotate_array(2, node->a, node->size_a);
	node->bench.pb++;
	node->bench.total++;
	node->size_b++;
	node->size_a--;
	write(1, "pb\n", 3);
}
