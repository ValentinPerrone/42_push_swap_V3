/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parser.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vaperron <vaperron@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 19:13:31 by vaperron          #+#    #+#             */
/*   Updated: 2026/12/04 01:21:31 by vaperron         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	error_manager(int *info)
{
	free(info);
	info = NULL;
	write(2, "Error\n", 6);
}

static int	*stoi_loop(char **argv, int i)
{
	int	*info;
	int	j;
	int	size;
	int	err_chk;

	size = 0;
	info = malloc((size) * sizeof(int));
	j = 0;
	err_chk = 0;
	while (argv[size + i])
		size++;
	while (argv[i])
	{
		if (is_valid_number(argv[i]) == 0 || err_chk == 1)
		{
			error_manager(info);
			return (NULL);
		}
		err_chk = str_to_int(argv[i], info, j);
		i++;
		j++;
	}
	if (has_duplicates(info, size) == 1)
		error_manager(info);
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
	int		*ints;

	head = NULL;
	ints = stoi_loop(argv, i);
	if (ints == NULL)
		return (NULL);
	i = 0;
	while (ints[i])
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
