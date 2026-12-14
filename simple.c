/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vaperron <vaperron@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/08 19:24:28 by vaperron          #+#    #+#             */
/*   Updated: 2026/12/14 12:47:02 by lnoval-j         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	simple(t_data *data)
{
	int	data_siz;
	int	i[2];

	if (is_sorted(data->a) == 1)
		return ;
	data_siz = data->size_a;
	i[0] = 0;
	i[1] = 0;
	while (i[0] < data_siz)
	{
		while (i[1] < data_siz && data->a->next != NULL)
		{
			if (data->a->value > data->a->next->value)
				sa(data);
			pb(data);
			i[1]++;
		}
		while (data->b != NULL)
		{
			pa(data);
		}
		i[1] = 0;
		i[0]++;
	}
}
