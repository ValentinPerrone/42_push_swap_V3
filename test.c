/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vaperron <vaperron@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 00:26:39 by vaperron          #+#    #+#             */
/*   Updated: 2026/12/04 01:23:56 by vaperron         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

// este fichero es temporario y solo para comprobar 
// que las listas se crean correctamente
void	test(void *content)
{
	if (!content)
		return ;
	printf("%d, ", *(int *)content);
}
