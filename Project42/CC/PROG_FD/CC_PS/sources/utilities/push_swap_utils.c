/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_utils.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tcosnier <tcosnier@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/02 15:07:39 by tcosnier          #+#    #+#             */
/*   Updated: 2026/12/07 09:29:24 by tcosnier         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

int	ft_strcmp(char *s1, char *s2, int value)
{
	int		i;
	long	nb1;
	long	nb2;

	if (!s1 || !s2 || value < 1 || value > 2)
		return (0);
	i = 0;
	if (value == 1)
	{
		while (s1[i] && s2[i] == s1[i])
			i++;
		return ((unsigned char)s1[i] - (unsigned char)s2[i]);
	}
	nb1 = ft_atol(s1);
	nb2 = ft_atol(s2);
	if (nb1 < nb2)
		return (-1);
	if (nb1 > nb2)
		return (1);
	return (0);
}

int	is_number(char *s)
{
	int	a;
	int	digits;

	a = 0;
	digits = 0;
	if (s[a] == '-' || s[a] == '+')
		a++;
	if (s[a] == '\0')
		return (0);
	while (s[a] == '0')
		a++;
	while (s[a])
	{
		if (s[a] < '0' || s[a] > '9')
			return (0);
		digits++;
		a++;
	}
	if (digits > 10)
		return (0);
	return (1);
}

long	ft_atol(const char *nptr)
{
	long	a;
	long	sign;
	long	result;

	a = 0;
	sign = 1;
	result = 0;
	while (nptr[a] == 32 || (nptr[a] >= 9 && nptr[a] <= 13))
		a++;
	if (nptr[a] == '+' || nptr[a] == '-')
	{
		if (nptr[a] == '-')
			sign = -1;
		a++;
	}
	while (nptr[a] >= '0' && nptr[a] <= '9')
	{
		result = result * 10 + (nptr[a] - '0');
		a++;
	}
	return ((result * sign));
}

void	free_split(char **tab)
{
	int	i;

	if (!tab)
		return ;
	i = 0;
	while (tab[i])
	{
		free(tab[i]);
		i++;
	}
	free(tab);
}
