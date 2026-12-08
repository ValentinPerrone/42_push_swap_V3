/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ops_swap_push.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lnoval-j <lnoval-j@student.42barcelona.co  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 10:38:25 by lnoval-j          #+#    #+#             */
/*   Updated: 2026/12/08 11:13:30 by lnoval-j         ###   ########.fr       */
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
