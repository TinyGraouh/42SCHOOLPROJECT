/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printfp.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: etpauper <etpauper@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 16:22:29 by etpauper          #+#    #+#             */
/*   Updated: 2026/11/19 11:24:58 by etpauper         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

int	conv_hex(uintptr_t nbr)
{
	int		length;
	int		results;
	char	*hex_arr;

	if (!nbr)
		return (0);
	hex_arr = "0123456789abcdef";
	length = 0;
	if (nbr >= 16)
		length += conv_hex(nbr / 16);
	results = write(1, &hex_arr[nbr % 16], 1);
	if (results < 0)
		return (-1);
	length += results;
	return (length);
}

int	ft_printfp(void *ptr)
{
	int		length;

	if (!ptr)
		return (write(1, "(nil)", 5));
	length = write(1, "0x", 2);
	if (length < 0)
		return (-1);
	length += conv_hex((uintptr_t)ptr);
	return (length);
}
