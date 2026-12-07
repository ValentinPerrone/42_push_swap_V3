/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parser.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vaperron <vaperron@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 19:13:31 by vaperron          #+#    #+#             */
/*   Updated: 2026/12/07 18:46:47 by lnoval-j         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	build_stack(t_data *data, int *ints, int size)
{
	t_node	*node;
	t_node	*last;
	int		k;

	k = 0;
	last = NULL;
	while (k < size)
	{
		node = new_node(ints[k]);
		if (node == NULL)
		{
			free_stack(&data->a);
			return (0);
		}
		if (data->a == NULL)
			data->a = node;
		else
			last->next = node;
		last = node;
		k++;
	}
	return (1);
}

static void	error_manager(int *info)
{
	free(info);
	info = NULL;
	write(2, "Error\n", 6);
}

static int	fill_numbers(char **argv, int i, int *info)
{
	int	j;
	int	err_chk;

	err_chk = 0;
	j = 0;
	while (argv[i])
	{
		err_chk = str_to_int(argv[i], info, j);
		if (is_valid_number(argv[i]) == 0 || err_chk == 1)
			return (0);
		i++;
		j++;
	}
	return (1);
}

static int	*stoi_loop(char **argv, int i, int *size)
{
	int	*info;

	*size = 0;
	while (argv[*size + i])
		(*size)++;
	info = malloc((*size) * sizeof(int));
	if (!info)
		return (NULL);
	if (fill_numbers(argv, i, info) == 0)
	{
		error_manager(info);
		return (NULL);
	}
	if (has_duplicates(info, *size) == 1)
	{
		error_manager(info);
		return (NULL);
	}
	return (info);
}

int	parser(char **argv, int i, t_data *data)
{
	int		size;
	int		*ints;

	ints = stoi_loop(argv, i, &size);
	if (ints == NULL)
		return (0);
	if (build_stack(data, ints, size) == 0)
	{
		free(ints);
		return (0);
	}
	data->size_a = size;
	assign_index(data->a, ints, size);
	free(ints);
	return (1);
}
