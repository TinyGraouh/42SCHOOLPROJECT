/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: etpauper <etpauper@learner.42.tech>        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 16:37:26 by etpauper          #+#    #+#             */
/*   Updated: 2026/12/04 17:05:40 by etpauper         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <ctype.h>
# include <stddef.h>
# include <stdio.h>
# include <stdlib.h>
# include <string.h>
# include <unistd.h>
# include "printf/ft_printf.h"

typedef struct s_benchmem
{
	int		enabled;
	double	disorder;
	char	*strategy;
	int		total;
	int		sa;
	int		sb;
	int		ss;
	int		pa;
	int		pb;
	int		ra;
	int		rb;
	int		rr;
	int		rra;
	int		rrb;
	int		rrr;
}	t_benchmem;

typedef struct s_parsing
{
	int			*a;
	int			*b;
	int			size_a;
	int			size_b;
	int			mode;
	t_benchmem	bench;
}	t_parsing;

int		is_in_order(t_parsing *node);
void	pa(t_parsing *ps);
void	pb(t_parsing *ps);
void	ra(t_parsing *ps, int print);
void	rb(t_parsing *ps, int print);
void	rr(t_parsing *ps);
void	rra(t_parsing *ps, int print);
void	rrb(t_parsing *ps, int print);
void	rrr(t_parsing *ps);
void	sa(t_parsing *ps, int print);
void	sb(t_parsing *ps, int print);
void	ss(t_parsing *ps);
void	sort_medium(t_parsing *ps);
void	sort_complex(t_parsing *node);
void	sort_adaptive(t_parsing *node);

#endif
