/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   single_arg_check.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vaperron <vaperron@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 18:11:24 by vaperron          #+#    #+#             */
/*   Updated: 2026/12/07 16:29:52 by lnoval-j         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

char	**single_arg_check(char *arg)
{
	char	**split_result;

	if (!arg || ft_strchr(arg, ' ') == NULL)
		return (NULL);
	split_result = ft_split(arg, ' ');
	if (!split_result)
		return (NULL);
	return (split_result);
}

int	invalid_split(char **split_args, char **argv, int i)
{
	if (split_args[0] == NULL || argv[i + 1] != NULL)
	{
		free_split(split_args);
		write(2, "Error\n", 6);
		return (1);
	}
	return (0);
}
