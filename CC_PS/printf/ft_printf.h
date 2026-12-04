/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_printf.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: etpauper <etpauper@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/16 10:44:23 by etpauper          #+#    #+#             */
/*   Updated: 2026/12/03 14:57:49 by etpauper         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FT_PRINTF_H
# define FT_PRINTF_H

# include "../libft/libft.h"
# include <stdarg.h>
# include <stdint.h>

int	ft_printf(const	char *format, ...);
int	ft_printfc(char c);
int	ft_printfs(char	*str);
int	ft_printfp(void	*ptr);
int	ft_printfd(int nb);
int	ft_printfi(int nb);
int	ft_printfu(unsigned int nb);
int	ft_printfxlow(unsigned int nb);
int	ft_printfxup(unsigned int nb);

#endif
