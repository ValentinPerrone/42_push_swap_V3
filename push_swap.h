/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vaperron <vaperron@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 10:19:36 by lnoval-j          #+#    #+#             */
/*   Updated: 2026/12/10 10:10:44 by lnoval-j         ###   ########.fr       */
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
	COMPLEX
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

int		parse_flags(int argc, char **argv, t_config *cfg);
int		is_valid_number(char *str);
int		str_to_int(char *str, int *out, int j);
int		has_duplicates(int *nums, int size);
int		invalid_split(char **split_args, char **argv, int i);
int		push_swap(t_list *head, t_config cfg);
char	**single_arg_check(char *arg);
int		parser(char **argv, int i, t_data *data);
t_node	*new_node(int value);
void	free_stack(t_node **stack);
void	assign_index(t_node *stack, int *ints, int size);
void	print_stack(t_node *stack);
void	swap(t_node **stack);
void	sa(t_data *data);
void	sb(t_data *data);
void	push(t_node **from, t_node **to);
void	rotate(t_node **stack);
void	reverse_rotate(t_node **stack);
void	free_split(char **split);
void	ss(t_data *data);
void	pa(t_data *data);
void	pb(t_data *data);
void	ra(t_data *data);
void	rb(t_data *data);
void	rr(t_data *data);
void	rra(t_data *data);
void	rrb(t_data *data);
void	rrr(t_data *data);
double	compute_disorder(t_node *stack);
int		is_sorted(t_node *stack);
int		count_bits(int nbr);
void	radix_pass(t_data *data, int bit);
void	radix_sort(t_data *data);
int		ft_isqrt(int n);
int		get_max_pos(t_node *stack);
void	push_chunks(t_data *data);
void	push_back_max(t_data *data);
void	chunk_sort(t_data *data);
void	print_disorder(double disorder);
void	print_op(char *name, int count);
int		total_ops(t_data *data);
void	print_ops(t_data *data);
void	print_bench(t_data *data);

#endif
