/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printfxup.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: etpauper <etpauper@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 15:52:14 by etpauper          #+#    #+#             */
/*   Updated: 2026/11/19 11:29:52 by etpauper         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	conv_hex2(unsigned int nbr)
{
	char	*hex_arr;
	int		length;
	int		results;

	hex_arr = "0123456789ABCDEF";
	length = 0;
	if (nbr >= 16)
		length += conv_hex2(nbr / 16);
	results = write(1, &hex_arr[nbr % 16], 1);
	if (results < 0)
		return (-1);
	length += results;
	return (length);
}

int	ft_printfxup(unsigned int nb)
{
	return (conv_hex2(nb));
}
