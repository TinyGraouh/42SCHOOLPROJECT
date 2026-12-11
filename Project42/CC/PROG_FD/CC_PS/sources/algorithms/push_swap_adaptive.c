/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_adaptive.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tcosnier <tcosnier@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 16:50:35 by etpauper          #+#    #+#             */
/*   Updated: 2026/12/11 13:46:19 by etpauper         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

void	sort_adaptive(t_parsing *node)
{
	if (node->bench.disorder == 0.0 || node->size_a < 2)
		return ;
	if (node->bench.disorder < 0.2 || node->size_a < 10)
	{
		node->bench.strategy = "Adaptive / O(n²)";
		sort_simple(node, 1);
	}
	else if (node->bench.disorder < 0.5 || node->size_a < 1000)
	{
		node->bench.strategy = "Adaptive / O(n√n)";
		sort_medium(node, 1);
	}
	else
	{
		node->bench.strategy = "Adaptive / O(n log n)";
		sort_complex(node, 1);
	}
}
