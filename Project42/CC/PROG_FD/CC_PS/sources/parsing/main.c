/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tcosnier <tcosnier@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 15:34:47 by tcosnier          #+#    #+#             */
/*   Updated: 2026/12/09 09:37:10 by tcosnier         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../includes/push_swap.h"

static void	init_node(t_parsing *node)
{
	node->a = NULL;
	node->b = NULL;
	node->size_a = 0;
	node->size_b = 0;
	node->mode = 0;
	ft_bzero(&node->bench, sizeof(t_benchmem));
}

static int	print_error(char **numbers)
{
	if (numbers)
		free_split(numbers);
	write(2, "Error\n", 6);
	return (1);
}

static void	get_mode(t_parsing *node)
{
	convert_numbers(node);
	if (node->mode == 1)
		sort_simple(node, 0);
	else if (node->mode == 2)
		sort_medium(node, 0);
	else if (node->mode == 3)
		sort_complex(node, 0);
	else if (node->mode == 4 || node->mode == 0)
		sort_adaptive(node);
}

int	main(int ac, char **av)
{
	t_parsing	node;
	char		**numbers;

	if (ac < 2)
		return (0);
	init_node(&node);
	if (check_strat(av, &node) == -1)
		return (print_error(NULL));
	numbers = get_numbers(av);
	if (!numbers || !numbers[0])
		return (print_error(numbers));
	if (check_args(numbers) == -1)
		return (print_error(numbers));
	if (fill_stacks(&node, numbers) == -1)
		return (print_error(numbers));
	free_split(numbers);
	node.bench.disorder = compute_disorder(&node);
	get_mode(&node);
	if (node.bench.enabled == 1)
		print_bench(&node);
	free(node.a);
	free(node.b);
	return (0);
}
