/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   bench.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vaperron <vaperron@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 12:18:41 by lnoval-j          #+#    #+#             */
/*   Updated: 2026/12/14 06:15:43 by vaperron         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	print_disorder(double disorder)
{
	int	pct;

	pct = (int)(disorder * 10000 + 0.5);
	ft_putstr_fd("[bench] disorder: ", 2);
	ft_putnbr_fd(pct / 100, 2);
	ft_putstr_fd(".", 2);
	if (pct % 100 < 10)
		ft_putstr_fd("0", 2);
	ft_putnbr_fd(pct % 100, 2);
	ft_putstr_fd("%\n", 2);
}

void	print_op(char *name, int count)
{
	ft_putstr_fd(" ", 2);
	ft_putstr_fd(name, 2);
	ft_putstr_fd(": ", 2);
	ft_putnbr_fd(count, 2);
}

int	total_ops(t_data *data)
{
	int	total;
	int	i;

	total = 0;
	i = 0;
	while (i < 11)
	{
		total = total + data->ops[i];
		i++;
	}
	return (total);
}

void	print_ops(t_data *data)
{
	ft_putstr_fd("[bench]", 2);
	print_op("sa", data->ops[OP_SA]);
	print_op("sb", data->ops[OP_SB]);
	print_op("ss", data->ops[OP_SS]);
	print_op("pa", data->ops[OP_PA]);
	print_op("pb", data->ops[OP_PB]);
	ft_putstr_fd("\n[bench]", 2);
	print_op("ra", data->ops[OP_RA]);
	print_op("rb", data->ops[OP_RB]);
	print_op("rr", data->ops[OP_RR]);
	print_op("rra", data->ops[OP_RRA]);
	print_op("rrb", data->ops[OP_RRB]);
	print_op("rrr", data->ops[OP_RRR]);
	ft_putstr_fd("\n", 2);
}

void	print_bench(t_data *data)
{
	print_disorder(data->disorder);
	ft_putstr_fd("[bench] strategy: ", 2);
	ft_putstr_fd(data->strategy, 2);
	ft_putstr_fd(big_O(data->disorder), 2);
	ft_putstr_fd("\n", 2);
	ft_putstr_fd("[bench] total_ops: ", 2);
	ft_putnbr_fd(total_ops(data), 2);
	ft_putstr_fd("\n", 2);
	print_ops(data);
}