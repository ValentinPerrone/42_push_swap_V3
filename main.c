/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vaperron <vaperron@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 10:14:04 by lnoval-j          #+#    #+#             */
/*   Updated: 2026/12/07 16:31:14 by lnoval-j         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	test(void *content);

int	main(int argc, char **argv)
{
	t_config	cfg;
	t_list		*head;
	int			i;
	char		**split_args;

	if (argc < 2)
		return (0);
	i = parse_flags(argc, argv, &cfg);
	split_args = single_arg_check(argv[i]);
	if (split_args != NULL && invalid_split(split_args, argv, i))
		return (1);
	if (split_args == NULL)
		head = parser(argv, i);
	else
		head = parser(split_args, 0);
	free_split(split_args);
	if (head == NULL)
		return (1);
	ft_lstiter(head, test);
	ft_lstclear(&head, del);
	return (0);
}
