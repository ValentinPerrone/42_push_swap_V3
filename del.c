/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   del.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vaperron <vaperron@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/04 00:25:37 by vaperron          #+#    #+#             */
/*   Updated: 2026/12/04 10:36:21 by lnoval-j         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	del(void *content)
{
	free(content);
	return ;
}

void	free_split(char **split)
{
	int	i;

	i = 0;
	while(split[i] != NULL)
	{
		free(split[i]);
		i++;
	}
	free(split);
}
