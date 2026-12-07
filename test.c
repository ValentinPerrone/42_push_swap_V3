/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vaperron <vaperron@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 00:26:39 by vaperron          #+#    #+#             */
/*   Updated: 2026/12/07 17:52:14 by lnoval-j         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include "push_swap.h"

// este fichero es temporario y solo para comprobar 
// que las listas se crean correctamente
void	print_stack(t_node *stack)
{
	while (stack != NULL)
	{
		printf("%d (idx %d)\n", stack->value, stack->index);
		stack = stack->next;
	}
}
