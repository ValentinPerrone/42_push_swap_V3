/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lnoval-j <lnoval-j@student.42barcelona.co  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 09:59:07 by lnoval-j          #+#    #+#             */
/*   Updated: 2026/12/09 10:29:17 by lnoval-j         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_sorted(t_node *stack)
{
	t_node	*node;
	t_node	*next;

	node = stack;
	while (node && node->next)
	{
		next = node->next;
		if (node->value > next->value)
			return (0);
		node = node->next;
	}
	return (1);
}

int	count_bits(int nbr)
{
	int	bits;

	bits = 0;
	while (nbr > 0)
	{
		nbr = nbr / 2;
		bits++;
	}
	return (bits);
}
