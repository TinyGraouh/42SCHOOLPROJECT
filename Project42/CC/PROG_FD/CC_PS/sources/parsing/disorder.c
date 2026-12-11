/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tcosnier <tcosnier@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 10:14:54 by tcosnier          #+#    #+#             */
/*   Updated: 2026/12/07 14:05:38 by tcosnier         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

double	compute_disorder(t_parsing *node)
{
	double	mistakes;
	double	total_pairs;
	int		a;
	int		b;

	if (node->size_a <= 1)
		return (0.0);
	mistakes = 0;
	total_pairs = 0;
	a = 0;
	while (a < node->size_a - 1)
	{
		b = a + 1;
		while (b < node->size_a)
		{
			total_pairs += 1;
			if (node->a[a] > node->a[b])
				mistakes += 1;
			b++;
		}
		a++;
	}
	return (mistakes / total_pairs);
}
