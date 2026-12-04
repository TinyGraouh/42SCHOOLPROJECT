/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: etpauper <etpauper@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 09:47:56 by etpauper          #+#    #+#             */
/*   Updated: 2026/11/19 11:33:12 by etpauper         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ft_printf.h"

#include <stdio.h>

int	send_to(size_t index, va_list *ap, char *array)
{
	if (ft_strlen(array) < index && !ap)
		return (0);
	if (array[index] == 'c')
		return (ft_printfc(va_arg(*ap, int)));
	else if (array[index] == 's')
		return (ft_printfs(va_arg(*ap, char *)));
	else if (array[index] == 'p')
		return (ft_printfp(va_arg(*ap, void *)));
	else if (array[index] == 'd')
		return (ft_printfd(va_arg(*ap, int)));
	else if (array[index] == 'i')
		return (ft_printfi(va_arg(*ap, int)));
	else if (array[index] == 'u')
		return (ft_printfu(va_arg(*ap, unsigned int)));
	else if (array[index] == 'x')
		return (ft_printfxlow(va_arg(*ap, unsigned int)));
	else if (array[index] == 'X')
		return (ft_printfxup(va_arg(*ap, unsigned int)));
	else if (array[index] == '%')
		write(1, "%", 1);
	return (1);
}

int	get_index(const char *format, va_list *ap, char *array, int i)
{
	int	j;
	int	nb_len;

	j = 0;
	nb_len = 0;
	while (array[j] && format[i + 1] != array[j])
		j++;
	if (array[j] && format[i + 1] && format[i + 1] == array[j])
		nb_len = send_to(j, ap, array);
	else
	{
		write(1, "%", 1);
		nb_len = 1;
	}
	return (nb_len);
}

int	search_index(const char *format, va_list *ap, char *array)
{
	int	i;
	int	nb_len;
	int	results;

	i = 0;
	nb_len = 0;
	while (format[i])
	{
		if (format[i] == '%')
		{
			results = get_index(format, ap, array, i);
			if (results == -1)
				return (-1);
			nb_len += results;
			i++;
		}
		else
		{
			if (write(1, &format[i], 1) < 0)
				return (-1);
			nb_len++;
		}
		i++;
	}
	return (nb_len);
}

int	ft_printf(const char *format, ...)
{
	int		nb_len;
	va_list	ap;
	char	*array;

	array = "cspdiuxX%";
	if (!format)
		return (-1);
	va_start(ap, format);
	nb_len = search_index(format, &ap, array);
	va_end(ap);
	return (nb_len);
}
