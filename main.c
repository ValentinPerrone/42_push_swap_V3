/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lnoval-j <lnoval-j@student.42barcelona.co  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 10:14:04 by lnoval-j          #+#    #+#             */
/*   Updated: 2026/12/03 10:46:30 by lnoval-j         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char **argv)
{
	t_config	cfg;
        int		i;

	if (argc < 2)
		return (0);
	i = parse_flags(argc, argv, &cfg);
	return (0);
}
