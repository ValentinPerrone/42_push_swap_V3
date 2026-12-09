/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chunk_sort.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lnoval-j <lnoval-j@student.42barcelona.co  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 11:09:30 by lnoval-j          #+#    #+#             */
/*   Updated: 2026/12/09 12:05:59 by lnoval-j         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_isqrt(int n)
{
	int	r;

	r = 0;
	while ((r + 1) * (r + 1) <= n)
		r = r + 1;
	return (r);
}

int	get_max_pos(t_node *stack)
{
	int		max;
	int		max_pos;
	int		pos;
	t_node	*node;

	if (!stack)
		return (0);
	max = stack->index;
	max_pos = 0;
	pos = 0;
	node = stack;
	while (node)
	{
		if (node->index > max)
		{
			max = node->index;
			max_pos = pos;
		}
		pos = pos + 1;
		node = node->next;
	}
	return (max_pos);
}

void	push_chunks(t_data *data)
{
	int	range;
	int	i;

	i = 0;
	range = ft_isqrt(data->size_a) * 3 / 2;
	while (data->a)
	{
		if (data->a->index <= i)
		{
			pb(data);
			rb(data);
			i = i + 1;
		}
		else if (data->a->index <= i + range)
		{
			pb(data);
			i = i + 1;
		}
		else
			ra(data);
	}
}

void	push_back_max(t_data *data)
{
	int	pos;

	while (data->b)
	{
		pos = get_max_pos(data->b);
		if (pos <= data->size_b / 2)
		{
			while (pos > 0)
			{
				rb(data);
				pos = pos - 1;
			}
		}
		else
		{
			while (pos < data->size_b)
			{
				rrb(data);
				pos = pos + 1;
			}
		}
		pa(data);
	}
}

void	chunk_sort(t_data *data)
{
	if (is_sorted(data->a) == 1)
		return ;
	push_chunks(data);
	push_back_max(data);
}
