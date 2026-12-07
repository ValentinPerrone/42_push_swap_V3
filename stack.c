/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lnoval-j <lnoval-j@student.42barcelona.co  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 17:15:45 by lnoval-j          #+#    #+#             */
/*   Updated: 2026/12/07 18:45:14 by lnoval-j         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	assign_index(t_node *stack, int *ints, int size)
{
	int	count;
	int	m;

	while (stack != NULL)
	{
		count = 0;
		m = 0;
		while (m < size)
		{
			if (ints[m] < stack->value)
				count++;
			m++;
		}
		stack->index = count;
		stack = stack->next;
	}
}

t_node	*new_node(int value)
{
	t_node	*node;

	node = malloc(sizeof(t_node));
	if (node == NULL)
		return (NULL);
	node->value = value;
	node->index = 0;
	node->next = NULL;
	return (node);
}

void	free_stack(t_node **stack)
{
	t_node	*tmp;

	while (*stack != NULL)
	{
		tmp = (*stack)->next;
		free(*stack);
		*stack = tmp;
	}
}
