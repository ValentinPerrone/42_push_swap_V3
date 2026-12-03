/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: lnoval-j <lnoval-j@student.42barcelon      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/09/30 10:21:38 by lnoval-j          #+#    #+#             */
/*   Updated: 2026/09/30 10:43:55 by lnoval-j         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t dstsize)
{
	size_t	i;
	size_t	a;
	size_t	dst_len;

	i = 0;
	a = 0;
	while (i < dstsize && dst[i] != '\0')
		i++;
	dst_len = i;
	if (i == dstsize)
		return (dstsize + ft_strlen(src));
	while (src[a] != '\0' && i < dstsize - 1)
	{
		dst[i] = src[a];
		i++;
		a++;
	}
	dst[i] = '\0';
	return (dst_len + ft_strlen(src));
}
