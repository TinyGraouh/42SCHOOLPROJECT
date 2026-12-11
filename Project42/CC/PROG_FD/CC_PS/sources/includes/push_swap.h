/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: tcosnier <tcosnier@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 16:37:26 by etpauper          #+#    #+#             */
/*   Updated: 2026/12/11 13:48:24 by etpauper         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "../libft/libft.h"
# include <ctype.h>
# include <limits.h>
# include <stddef.h>
# include <stdlib.h>
# include <string.h>
# include <unistd.h>

/* ************************************************************************ */
/*								Bench Struct								*/
/* ************************************************************************ */

typedef struct s_benchmem
{
	int			enabled;
	double		disorder;
	char		*strategy;
	int			total;
	int			sa;
	int			sb;
	int			ss;
	int			pa;
	int			pb;
	int			ra;
	int			rb;
	int			rr;
	int			rra;
	int			rrb;
	int			rrr;
}				t_benchmem;

/* ************************************************************************ */
/*								Parsing Struct								*/
/* ************************************************************************ */

typedef struct s_parsing
{
	int			*a;
	int			*b;
	int			size_a;
	int			size_b;
	int			mode;
	t_benchmem	bench;
}				t_parsing;

/* ************************************************************************ */
/*								Operations									*/
/* ************************************************************************ */

void			pa(t_parsing *node);
void			pb(t_parsing *node);
void			ra(t_parsing *node, int print);
void			rb(t_parsing *node, int print);
void			rr(t_parsing *node);
void			rra(t_parsing *node, int print);
void			rrb(t_parsing *node, int print);
void			rrr(t_parsing *node);
void			sa(t_parsing *node, int print);
void			sb(t_parsing *node, int print);
void			ss(t_parsing *node);

/* ************************************************************************ */
/*								Checkers									*/
/* ************************************************************************ */

int				is_flag(char *s);
int				is_number(char *s);
int				check_numbers(char **argv);
int				check_strat(char **av, t_parsing *node);
int				check_args(char **av);
int				is_bench(char *s);

/* ************************************************************************ */
/*								Parsing										*/
/* ************************************************************************ */

int				get_flag(char *s);
int				ft_strcmp(char *s1, char *s2, int value);
long			ft_atol(const char *nptr);
void			free_split(char **tab);
char			**get_numbers(char **av);
int				len_tab(char **tab);
double			compute_disorder(t_parsing *node);

/* ************************************************************************ */
/*								Utilities									*/
/* ************************************************************************ */

void			print_bench(t_parsing *node);
void			convert_numbers(t_parsing *node);
int				fill_stacks(t_parsing *node, char **numbers);

/* ************************************************************************ */
/*								Algorithms									*/
/* ************************************************************************ */

void			sort_simple(t_parsing *node, int value);
void			sort_medium(t_parsing *node, int value);
void			sort_complex(t_parsing *node, int value);
void			sort_adaptive(t_parsing *node);

#endif
