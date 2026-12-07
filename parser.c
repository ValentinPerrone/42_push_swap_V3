/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parser.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vaperron <vaperron@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 19:13:31 by vaperron          #+#    #+#             */
/*   Updated: 2026/12/07 16:16:36 by lnoval-j         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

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

static int	*pointer_creator(int val)
{
	int	*ptr;

	ptr = malloc(sizeof(int));
	if (!ptr)
		return (NULL);
	*ptr = val;
	return (ptr);
}

t_list	*parser(char **argv, int i)
{
	t_list	*head;
	t_list	*node;
	int		size;
	int		*ints;

	head = NULL;
	ints = stoi_loop(argv, i, &size);
	if (ints == NULL)
		return (NULL);
	i = 0;
	while (i < size)
	{
		node = ft_lstnew(pointer_creator(ints[i]));
		ft_lstadd_back(&head, node);
		if (node == NULL)
		{
			ft_lstclear(&head, del);
			return (NULL);
		}
		i++;
	}
	free(ints);
	return (head);
}
