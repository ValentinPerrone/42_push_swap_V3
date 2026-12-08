/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_rotate.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lnoval-j <lnoval-j@student.42barcelona.co  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 15:35:52 by lnoval-j          #+#    #+#             */
/*   Updated: 2026/12/08 17:28:17 by lnoval-j         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ra(t_data *data)
{
	rotate(&data->a);
	write(1, "ra\n", 3);
	data->ops[OP_RA]++;
}

void	rb(t_data *data)
{
	rotate(&data->b);
	write(1, "rb\n", 3);
	data->ops[OP_RB]++;
}

void	rr(t_data *data)
{
	rotate(&data->a);
	rotate(&data->b);
	write(1, "rr\n", 3);
	data->ops[OP_RR]++;
}
