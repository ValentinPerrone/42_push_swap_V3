/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lnoval-j <lnoval-j@student.42barcelon      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/10/01 10:24:30 by lnoval-j          #+#    #+#             */
/*   Updated: 2026/10/01 11:55:29 by lnoval-j         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	unsigned char	ca;
	unsigned char	*sa;

	ca = (unsigned char)c;
	sa = (unsigned char *)s;
	while (n > 0)
	{
		if (*sa == ca)
			return (sa);
		n--;
		sa++;
	}
	return (NULL);
}
