/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_rev_rotate.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lnoval-j <lnoval-j@student.42barcelona.co  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 17:55:37 by lnoval-j          #+#    #+#             */
/*   Updated: 2026/12/08 18:07:45 by lnoval-j         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	rra(t_data *data)
{
	reverse_rotate(&data->a);
	write(1, "rra\n", 4);
	data->ops[OP_RRA]++;
}

void	rrb(t_data *data)
{
	reverse_rotate(&data->b);
	write(1, "rrb\n", 4);
	data->ops[OP_RRB]++;
}

void	rrr(t_data *data)
{
	reverse_rotate(&data->a);
	reverse_rotate(&data->b);
	write(1, "rrr\n", 4);
	data->ops[OP_RRR]++;
}
