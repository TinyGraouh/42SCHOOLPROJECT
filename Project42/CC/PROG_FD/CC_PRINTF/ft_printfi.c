/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printfi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: etpauper <etpauper@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 13:40:29 by etpauper          #+#    #+#             */
/*   Updated: 2026/11/19 11:23:13 by etpauper         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_printfi(int nb)
{
	char	*str;
	int		i;

	str = ft_itoa(nb);
	if (!str)
		return (-1);
	i = ft_printfs(str);
	free(str);
	if (i < 0)
		return (-1);
	return (i);
}
