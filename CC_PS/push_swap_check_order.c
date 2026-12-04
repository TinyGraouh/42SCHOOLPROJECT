/* ************************************************************************** */
/*																			  */
/*														  :::	   ::::::::   */
/*	 push_swap_check_order.c							:+:		 :+:	:+:   */
/*													  +:+ +:+		  +:+	  */
/*	 By: etpauper <etpauper@learner.42.tech>		+#+  +:+	   +#+		  */
/*												  +#+#+#+#+#+	+#+			  */
/*	 Created: 2026/12/04 16:03:57 by etpauper		   #+#	  #+#			  */
/*	 Updated: 2026/12/04 16:33:07 by etpauper		  ###	########.fr		  */
/*																			  */
/* ************************************************************************** */

#include "push_swap.h"

int	is_in_order(t_parsing *node)
{
	int	i;
	int	check;

	i = 0;
	check = 0;
	while ((i + 1) < node->size_a)
	{
		if (node->a[i] < node->a[i + 1])
			check++;
		i++;
	}
	if (check == node->size_a - 1)
		return (check);
	return (0);
}
