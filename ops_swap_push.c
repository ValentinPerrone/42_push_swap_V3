/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_swap_push.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lnoval-j <lnoval-j@student.42barcelona.co  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 10:38:25 by lnoval-j          #+#    #+#             */
/*   Updated: 2026/12/08 15:35:47 by lnoval-j         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sa(t_data *data)
{
	swap(&data->a);
	write(1, "sa\n", 3);
	data->ops[OP_SA]++;
}

void	sb(t_data *data)
{
	swap(&data->b);
	write(1, "sb\n", 3);
	data->ops[OP_SB]++;
}

void	ss(t_data *data)
{
	swap(&data->a);
	swap(&data->b);
	write(1, "ss\n", 3);
	data->ops[OP_SS]++;
}

void	pa(t_data *data)
{
	if (!data->b)
		return ;
	push(&data->b, &data->a);
	data->size_b--;
	data->size_a++;
	write(1, "pa\n", 3);
	data->ops[OP_PA]++;
}

void	pb(t_data *data)
{
	if (!data->a)
		return ;
	push(&data->a, &data->b);
	data->size_b++;
	data->size_a--;
	write(1, "pb\n", 3);
	data->ops[OP_PB]++;
}
