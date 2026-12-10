/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   low_disorder.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lnoval-j <lnoval-j@student.42barcelona.co  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/10 10:35:40 by lnoval-j          #+#    #+#             */
/*   Updated: 2026/12/10 12:26:50 by lnoval-j         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	get_min_pos(t_node *stack)
{
	int		pos;
	t_node	*node;

	pos = 0;
	node = stack;
	while (node)
	{
		if (node->index == 0)
			return (pos);
		node = node->next;
	}
	return (0);
}

int	is_rotated_sorted(t_node *stack)
{
	int		breaks;
	t_node	*node;

	breaks = 0;
	node = stack;
	while (node && node->next)
	{
		if (node->value > node->next->value)
			breaks++;
		node = node->next;
	}
	if (breaks == 1 && node->value < stack->value)
		return (1);
	return (0);
}
