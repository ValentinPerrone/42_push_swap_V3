/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vaperron <vaperron@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/07 16:38:31 by vaperron          #+#    #+#             */
/*   Updated: 2026/12/14 06:38:31 by vaperron         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static char *strategy_setter(t_config cfg)
{
	if(cfg.strategy == ADAPTIVE)
		return("Adaptive");
	else if(cfg.strategy == SIMPLE)
		return("Simple");
	else if(cfg.strategy == MEDIUM)
		return("Medium");
	else if(cfg.strategy == COMPLEX)
		return("Complex");
	else 
	{
		write(2,"Error\n", 6);
		exit (1);
	}
}

int	push_swap(t_data *data, t_config cfg)
{
	int strategy;

	strategy = cfg.strategy;
	data->strategy = strategy_setter(cfg);
	data->disorder = compute_disorder(data->a);
	if (strategy == ADAPTIVE)
	{
		if(data->disorder < 0.20)
			strategy = SIMPLE;
		else if(data->disorder > 0.20 && data->disorder < 0.50)
			strategy = MEDIUM;
		else if(data->disorder > 0.50)
			strategy = COMPLEX;
	}
	if (strategy == SIMPLE)
		simple(data);
	else if (strategy == MEDIUM)
		chunk_sort(data);
	else if (strategy == COMPLEX)
		radix_sort(data);
	else 
		return(1);
	if (cfg.bench == 1)
		print_bench(data);
	return (0);
}