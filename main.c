/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vaperron <vaperron@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 10:14:04 by lnoval-j          #+#    #+#             */
/*   Updated: 2026/12/07 19:14:30 by vaperron         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char **argv)
{
	t_config	cfg;
	t_data		data;
	int			i;
	char		**split_args;
	int			ok;

	if (argc < 2)
		return (0);
	ft_bzero(&data, sizeof(t_data));
	i = parse_flags(argc, argv, &cfg);
	split_args = single_arg_check(argv[i]);
	if (split_args != NULL && invalid_split(split_args, argv, i))
		return (1);
	if (split_args == NULL)
		ok = parser(argv, i, &data);
	else
		ok = parser(split_args, 0, &data);
	free_split(split_args);
	if (ok == 0)
		return (1);
	push_swap(head, cfg);
	ft_lstiter(head, test);
	ft_lstclear(&head, del);
	return (0);
}
