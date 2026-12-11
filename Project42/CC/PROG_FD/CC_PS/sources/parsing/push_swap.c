/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tcosnier <tcosnier@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/27 14:28:56 by etpauper          #+#    #+#             */
/*   Updated: 2026/12/07 14:04:15 by tcosnier         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

int	get_flag(char *s)
{
	if (ft_strcmp(s, "--simple", 1) == 0)
		return (1);
	if (ft_strcmp(s, "--medium", 1) == 0)
		return (2);
	if (ft_strcmp(s, "--complex", 1) == 0)
		return (3);
	if (ft_strcmp(s, "--adaptive", 1) == 0)
		return (4);
	return (0);
}

static int	options(char *av, t_parsing *node, int *strat, int *bench)
{
	if (is_flag(av))
	{
		node->mode = get_flag(av);
		(*strat)++;
	}
	else if (is_bench(av))
	{
		node->bench.enabled = 1;
		(*bench)++;
	}
	else
		return (0);
	if (*strat > 1 || *bench > 1)
		return (-1);
	return (1);
}

int	check_strat(char **av, t_parsing *node)
{
	int	strat;
	int	bench;
	int	a;
	int	c;

	strat = 0;
	bench = 0;
	a = 1;
	while (av[a])
	{
		c = options(av[a], node, &strat, &bench);
		if (c == -1)
			return (-1);
		a++;
	}
	if (strat == 0)
		node->mode = 4;
	return (1);
}

int	check_numbers(char **nums)
{
	int	i;
	int	j;

	i = 0;
	while (nums[i])
	{
		j = i + 1;
		while (nums[j])
		{
			if (ft_strcmp(nums[i], nums[j], 2) == 0)
				return (-1);
			j++;
		}
		i++;
	}
	return (0);
}

int	check_args(char **nums)
{
	int		i;
	long	n;

	i = 0;
	while (nums[i])
	{
		if (!is_number(nums[i]))
			return (-1);
		n = ft_atol(nums[i]);
		if (n < INT_MIN || n > INT_MAX)
			return (-1);
		i++;
	}
	return (check_numbers(nums));
}
