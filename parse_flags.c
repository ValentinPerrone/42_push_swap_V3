/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_flags.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vaperron <vaperron@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 10:21:28 by lnoval-j          #+#    #+#             */
/*   Updated: 2026/12/04 00:53:58 by vaperron         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	parse_flags(int argc, char **argv, t_config *cfg)
{
	int	i;

	cfg->strategy = ADAPTIVE;
	cfg->bench = 0;
	i = 1;
	while (i < argc && argv[i][0] == '-' && argv[i][1] == '-')
	{
		if (ft_strncmp(argv[i], "--simple", 9) == 0)
			cfg->strategy = SIMPLE;
		else if (ft_strncmp(argv[i], "--medium", 9) == 0)
			cfg->strategy = MEDIUM;
		else if (ft_strncmp(argv[i], "--complex", 10) == 0)
			cfg->strategy = COMPLEX;
		else if (ft_strncmp(argv[i], "--adaptive", 11) == 0)
			cfg->strategy = ADAPTIVE;
		else if (ft_strncmp(argv[i], "--bench", 8) == 0)
			cfg->bench = 1;
		else
		{
			write(2, "Error\n", 6);
			exit(1);
		}
		i++;
	}
	return (i);
}
