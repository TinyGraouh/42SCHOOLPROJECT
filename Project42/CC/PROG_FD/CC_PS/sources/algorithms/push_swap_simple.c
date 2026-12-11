/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_simple.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tcosnier <tcosnier@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 09:28:11 by tcosnier          #+#    #+#             */
/*   Updated: 2026/12/11 13:47:33 by etpauper         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

static int	find_the_min(t_parsing *node)
{
	int	a;
	int	b;

	a = 1;
	b = 0;
	while (a < node->size_a)
	{
		if (node->a[a] < node->a[b])
			b = a;
		a++;
	}
	return (b);
}

static void	send_to_stackb(t_parsing *node)
{
	int	a;

	a = find_the_min(node);
	if (a <= node->size_a / 2)
	{
		while (a-- > 0)
			ra(node, 1);
	}
	else
	{
		while (a++ < node->size_a)
			rra(node, 1);
	}
	pb(node);
}

static void	sorting_of_two_or_three(t_parsing *node)
{
	if (node->size_a == 2 && node->a[0] > node->a[1])
		(sa(node, 1));
	if (node->size_a < 3)
		return ;
	if (node->a[0] > node->a[1] && node->a[0] > node->a[2])
		(ra(node, 1));
	else if (node->a[1] > node->a[0] && node->a[1] > node->a[2])
		(rra(node, 1));
	if (node->a[0] > node->a[1])
		(sa(node, 1));
}

void	sort_simple(t_parsing *node, int value)
{
	if (value == 0)
		node->bench.strategy = "Simple / O(n²)";
	if (node->bench.disorder == 0.0 || node->size_a < 2)
		return ;
	while (node->size_a > 3)
		send_to_stackb(node);
	sorting_of_two_or_three(node);
	while (node->size_b > 0)
		pa(node);
}
