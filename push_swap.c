/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vaperron <vaperron@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 16:38:31 by vaperron          #+#    #+#             */
/*   Updated: 2026/12/14 12:29:48 by lnoval-j         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static char	*strategy_setter(t_config cfg)
{
	if (cfg.strategy == ADAPTIVE)
		return ("Adaptive");
	else if (cfg.strategy == SIMPLE)
		return ("Simple");
	else if (cfg.strategy == MEDIUM)
		return ("Medium");
	else if (cfg.strategy == COMPLEX)
		return ("Complex");
	else
	{
		write(2, "Error\n", 6);
		exit(1);
	}
}

static int	choose_strategy(double disorder)
{
	if (disorder < 0.2)
		return (LOW);
	if (disorder < 0.5)
		return (MEDIUM);
	return (COMPLEX);
}

int	push_swap(t_data *data, t_config cfg)
{
	int	strategy;

	strategy = cfg.strategy;
	data->strategy = strategy_setter(cfg);
	data->disorder = compute_disorder(data->a);
	if (strategy == ADAPTIVE)
		strategy = choose_strategy(data->disorder);
	data->complexity = big_o(strategy);
	if (strategy == SIMPLE)
		simple(data);
	else if (strategy == MEDIUM)
		chunk_sort(data);
	else if (strategy == COMPLEX)
		radix_sort(data);
	else if (strategy == LOW)
		low_disorder_sort(data);
	else
		return (1);
	if (cfg.bench == 1)
		print_bench(data);
	return (0);
}
