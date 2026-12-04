/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   single_arg_check.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vaperron <vaperron@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 18:11:24 by vaperron          #+#    #+#             */
/*   Updated: 2026/12/03 23:29:10 by vaperron         ###   ########.fr       */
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
