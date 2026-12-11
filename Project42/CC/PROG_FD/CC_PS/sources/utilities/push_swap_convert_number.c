/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_convert_number.c                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: etpauper <etpauper@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 10:00:35 by etpauper          #+#    #+#             */
/*   Updated: 2026/12/08 14:49:08 by etpauper         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

static int	get_index(int *array, int size, int nb)
{
	int	i;
	int	index;

	i = 0;
	index = 0;
	while (i < size)
	{
		if (array[i] < nb)
			index++;
		i++;
	}
	return (index);
}

void	convert_numbers(t_parsing *node)
{
	int	i;

	i = 0;
	while (i < node->size_a)
	{
		node->b[i] = get_index(node->a, node->size_a, node->a[i]);
		i++;
	}
	i = 0;
	while (i < node->size_a)
	{
		node->a[i] = node->b[i];
		i++;
	}
}
