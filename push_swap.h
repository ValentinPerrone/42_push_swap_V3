/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vaperron <vaperron@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/03 10:19:36 by lnoval-j          #+#    #+#             */
/*   Updated: 2026/12/07 16:31:55 by lnoval-j         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <unistd.h>
# include <stdlib.h>
# include <limits.h>
# include <stdio.h>
# include "libft/libft.h"

typedef enum e_strategy
{
	ADAPTIVE,
	SIMPLE,
	MEDIUM,
	COMPLEX
}	t_strategy;

typedef struct s_config
{
	int	strategy;
	int	bench;
}	t_config;

int		parse_flags(int argc, char **argv, t_config *cfg);
int		is_valid_number(char *str);
int		str_to_int(char *str, int *out, int j);
int		has_duplicates(int *nums, int size);
char	**single_arg_check(char *arg);
t_list	*parser(char **argv, int i);
void	del(void *content);
void	free_split(char **split);
int	invalid_split(char **split_args, char **argv, int i);

#endif
