/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   radix.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lnoval-j <lnoval-j@student.42barcelona.co  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 09:59:07 by lnoval-j          #+#    #+#             */
/*   Updated: 2026/12/09 10:57:33 by lnoval-j         ###   ########.fr       */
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

void	radix_pass(t_data *data, int bit)
{
	int	size;
	int	j;

	size = data->size_a;
	j = 0;
	while (j < size)
	{
		if (((data->a->index >> bit) & 1) == 0)
			pb(data);
		else
			ra(data);
		j++;
	}
	while (data->b != NULL)
		pa(data);
}

void	radix_sort(t_data *data)
{
	int	max_bits;
	int	bit;

	if (is_sorted(data->a) == 1)
		return ;
	max_bits = count_bits(data->size_a - 1);
	bit = 0;
	while (bit < max_bits)
	{
		radix_pass(data, bit);
		bit++;
	}
}
