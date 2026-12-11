/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing_utils.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tcosnier <tcosnier@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 10:13:22 by tcosnier          #+#    #+#             */
/*   Updated: 2026/12/08 14:45:17 by etpauper         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

int	is_flag(char *s)
{
	return (get_flag(s) != 0);
}

int	is_bench(char *s)
{
	return (ft_strcmp(s, "--bench", 1) == 0);
}

int	len_tab(char **tab)
{
	int	a;

	a = 0;
	while (tab && tab[a])
	{
		a++;
	}
	return (a);
}
