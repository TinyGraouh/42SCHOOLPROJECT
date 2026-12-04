/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_adaptive.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: etpauper <etpauper@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 16:50:35 by etpauper          #+#    #+#             */
/*   Updated: 2026/12/04 16:56:08 by etpauper         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_adaptive(t_parsing *node, double disorder)
{
	if (node->size_a < 2 || is_in_order(node) != 0)
		return ;
	if (disorder < 0.2)
		sort_simple(node);
	else if (disorder < 0.5)
		sort_medium(node);
	else
		sort_complex(node);
}
