/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   big_O.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: vaperron <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/14 11:04:48 by vaperron          #+#    #+#             */
/*   Updated: 2026/12/14 12:44:12 by lnoval-j         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

char	*big_o(int strategy)
{
	if (strategy == LOW)
		return (" / O(n)");
	else if (strategy == SIMPLE)
		return (" / O(n^2)");
	else if (strategy == MEDIUM)
		return (" / O(n√n)");
	else
		return (" / O(n log n)");
}
