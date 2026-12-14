/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vaperron <vaperron@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 10:19:36 by lnoval-j          #+#    #+#             */
/*   Updated: 2026/12/14 12:31:57 by lnoval-j         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <unistd.h>
# include <stdlib.h>
# include <limits.h>
# include <stdio.h>
# include "libft/libft.h"

typedef enum e_strategy
{
	ADAPTIVE,
	SIMPLE,
	MEDIUM,
	COMPLEX,
	LOW
}	t_strategy;

typedef struct s_config
{
	int	strategy;
	int	bench;
}	t_config;

typedef struct s_node
{
	int				value;
	int				index;
	struct s_node	*next;
}	t_node;

typedef struct s_data
{
	double	disorder;
	char	*strategy;
	char	*complexity;
	t_node	*a;
	t_node	*b;
	int		size_a;
	int		size_b;
	int		ops[11];
}	t_data;

typedef enum e_op
{
	OP_SA,
	OP_SB,
	OP_SS,
	OP_PA,
	OP_PB,
	OP_RA,
	OP_RB,
	OP_RR,
	OP_RRA,
	OP_RRB,
	OP_RRR
}	t_op;

double	compute_disorder(t_node *stack);
int		invalid_split(char **split_args, char **argv, int i);
int		parse_flags(int argc, char **argv, t_config *cfg);
int		parser(char **argv, int i, t_data *data);
int		str_to_int(char *str, int *out, int j);
int		push_swap(t_data *data, t_config cfg);
int		has_duplicates(int *nums, int size);
int		get_max_pos(t_node *stack);
int		is_valid_number(char *str);
int		is_sorted(t_node *stack);
int		is_rotated_sorted(t_node *stack);
int		get_min_pos(t_node *stack);
int		total_ops(t_data *data);
int		count_bits(int nbr);
int		ft_isqrt(int n);
char	**single_arg_check(char *arg);
char	*big_o(int strategy);
t_node	*new_node(int value);
void	assign_index(t_node *stack, int *ints, int size);
void	radix_pass(t_data *data, int bit);
void	push(t_node **from, t_node **to);
void	print_disorder(double disorder);
void	print_op(char *name, int count);
void	reverse_rotate(t_node **stack);
void	push_back_max(t_data *data);
void	free_stack(t_node **stack);
void	print_stack(t_node *stack);
void	print_bench(t_data *data);
void	push_chunks(t_data *data);
void	free_split(char **split);
void	radix_sort(t_data *data);
void	chunk_sort(t_data *data);
void	print_ops(t_data *data);
void	rotate(t_node **stack);
void	swap(t_node **stack);
void	simple(t_data *data);
void	rotate_to_min(t_data *data);
void	low_disorder_sort(t_data *data);
void	rra(t_data *data);
void	rrb(t_data *data);
void	rrr(t_data *data);
void	sa(t_data *data);
void	sb(t_data *data);
void	ss(t_data *data);
void	pa(t_data *data);
void	pb(t_data *data);
void	ra(t_data *data);
void	rb(t_data *data);
void	rr(t_data *data);

#endif
