/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printfxlow.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: etpauper <etpauper@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 15:51:45 by etpauper          #+#    #+#             */
/*   Updated: 2026/11/19 11:27:34 by etpauper         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	conv_hex1(unsigned int nbr)
{
	char	*hex_arr;
	int		length;
	int		results;

	length = 0;
	hex_arr = "0123456789abcdef";
	if (nbr >= 16)
		length += conv_hex1(nbr / 16);
	results = write(1, &hex_arr[nbr % 16], 1);
	if (results < 0)
		return (-1);
	length += results;
	return (length);
}

int	ft_printfxlow(unsigned int nb)
{
	return (conv_hex1(nb));
}
