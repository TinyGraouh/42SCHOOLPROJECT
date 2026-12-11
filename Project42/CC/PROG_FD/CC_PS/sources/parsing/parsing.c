/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tcosnier <tcosnier@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 10:13:04 by tcosnier          #+#    #+#             */
/*   Updated: 2026/12/07 14:05:06 by tcosnier         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

static char	*adding(char *str1, char *str2)
{
	char	*a;
	char	*b;

	a = ft_strjoin(str1, str2);
	free(str1);
	if (!a)
		return (NULL);
	b = ft_strjoin(a, " ");
	free(a);
	if (!b)
		return (NULL);
	return (b);
}

static int	is_empty_arg(char *s)
{
	int	a;

	a = 0;
	while (s[a] && (s[a] == ' ' || (s[a] >= 9 && s[a] <= 13)))
		a++;
	return (s[a] == '\0');
}

static char	*assemble(char **av)
{
	char	*str;
	int		a;

	str = ft_strjoin("", "");
	a = 1;
	while (str && av[a])
	{
		if (!is_flag(av[a]) && !is_bench(av[a]))
		{
			if (is_empty_arg(av[a]))
				return (free(str), NULL);
			str = adding(str, av[a]);
		}
		a++;
	}
	return (str);
}

char	**get_numbers(char **av)
{
	char	*a;
	char	**b;

	a = assemble(av);
	if (!a)
		return (NULL);
	b = ft_split(a, ' ');
	free(a);
	return (b);
}

int	fill_stacks(t_parsing *node, char **numbers)
{
	int	c;

	node->size_a = len_tab(numbers);
	node->size_b = 0;
	node->a = malloc(sizeof(int) * node->size_a);
	node->b = malloc(sizeof(int) * node->size_a);
	if (!node->a || !node->b)
	{
		free(node->a);
		free(node->b);
		return (-1);
	}
	c = 0;
	while (c < node->size_a)
	{
		node->a[c] = ft_atol(numbers[c]);
		c++;
	}
	return (0);
}
