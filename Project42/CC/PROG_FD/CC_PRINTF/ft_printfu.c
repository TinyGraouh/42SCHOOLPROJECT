/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printfu.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: etpauper <etpauper@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 13:58:29 by etpauper          #+#    #+#             */
/*   Updated: 2026/11/19 11:24:38 by etpauper         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	ft_printfu(unsigned int nb)
{
	char	c;
	int		len;
	int		results;

	len = 0;
	if (nb >= 10)
		len += ft_printfu(nb / 10);
	c = (nb % 10) + '0';
	results = write(1, &c, 1);
	if (results < 0)
		return (-1);
	len += results;
	return (len);
}
