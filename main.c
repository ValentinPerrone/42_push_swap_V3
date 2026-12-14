/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vaperron <vaperron@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 10:14:04 by lnoval-j          #+#    #+#             */
/*   Updated: 2026/12/14 12:05:16 by lnoval-j         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static t_data	*data_setter(void)
{
	t_data	*data;

	data = malloc(sizeof(t_data));
	if (!data)
		exit(1);
	data->disorder = 0.0;
	data->strategy = NULL;
	data->complexity = NULL;
	data->a = NULL;
	data->b = NULL;
	data->size_a = 0;
	data->size_b = 0;
	ft_bzero(data->ops, sizeof(data->ops));
	return (data);
}

int	main(int argc, char **argv)
{
	t_config	cfg;
	t_data		*data;
	int			i;
	char		**split_args;
	int			ok;

	if (argc < 2)
		return (0);
	i = parse_flags(argc, argv, &cfg);
	data = data_setter();
	split_args = single_arg_check(argv[i]);
	if (split_args != NULL && invalid_split(split_args, argv, i))
		return (free(data), 1);
	if (split_args == NULL)
		ok = parser(argv, i, data);
	else
		ok = parser(split_args, 0, data);
	free_split(split_args);
	if (ok == 0)
		return (free(data), 1);
	push_swap(data, cfg);
	free_stack(&data->a);
	free(data);
	return (0);
}
