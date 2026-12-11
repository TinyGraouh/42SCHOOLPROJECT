/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tcosnier <tcosnier@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 11:23:52 by tcosnier          #+#    #+#             */
/*   Updated: 2026/12/08 10:12:56 by etpauper         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

static void	print_disorder(double disorder)
{
	int	val;
	int	entier;
	int	dec;

	val = (int)(disorder * 10000 + 0.5);
	entier = val / 100;
	dec = val % 100;
	ft_putstr_fd("[bench] disorder:  ", 2);
	ft_putnbr_fd(entier, 2);
	ft_putchar_fd('.', 2);
	if (dec < 10)
		ft_putchar_fd('0', 2);
	ft_putnbr_fd(dec, 2);
	ft_putstr_fd("%\n", 2);
}

static void	print_ops_part1(t_benchmem *b)
{
	ft_putstr_fd("[bench] sa:  ", 2);
	ft_putnbr_fd(b->sa, 2);
	ft_putstr_fd("  sb:  ", 2);
	ft_putnbr_fd(b->sb, 2);
	ft_putstr_fd("  ss:  ", 2);
	ft_putnbr_fd(b->ss, 2);
	ft_putstr_fd("  pa:  ", 2);
	ft_putnbr_fd(b->pa, 2);
	ft_putstr_fd("  pb:  ", 2);
	ft_putnbr_fd(b->pb, 2);
	ft_putchar_fd('\n', 2);
}

static void	print_ops_part2(t_benchmem *b)
{
	ft_putstr_fd("[bench] ra:  ", 2);
	ft_putnbr_fd(b->ra, 2);
	ft_putstr_fd("  rb:  ", 2);
	ft_putnbr_fd(b->rb, 2);
	ft_putstr_fd("  rr:  ", 2);
	ft_putnbr_fd(b->rr, 2);
	ft_putstr_fd("  rra:  ", 2);
	ft_putnbr_fd(b->rra, 2);
	ft_putstr_fd("  rrb:  ", 2);
	ft_putnbr_fd(b->rrb, 2);
	ft_putstr_fd("  rrr:  ", 2);
	ft_putnbr_fd(b->rrr, 2);
	ft_putchar_fd('\n', 2);
}

void	print_bench(t_parsing *node)
{
	if (!node->bench.enabled)
		return ;
	print_disorder(node->bench.disorder);
	ft_putstr_fd("[bench] strategy:  ", 2);
	if (node->bench.strategy)
		ft_putstr_fd(node->bench.strategy, 2);
	ft_putstr_fd("\n[bench] total_ops:  ", 2);
	ft_putnbr_fd(node->bench.total, 2);
	ft_putchar_fd('\n', 2);
	print_ops_part1(&node->bench);
	print_ops_part2(&node->bench);
}
