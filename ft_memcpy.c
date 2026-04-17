/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fdos-rei <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/17 10:33:58 by fdos-rei          #+#    #+#             */
/*   Updated: 2026/04/17 10:34:00 by fdos-rei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void *ft_memcpy(void *dst, const void *src, size_t n)
{
    char		*d;
	const char	*s;
	size_t		i;

	d = (char *)dst;
	s = (const char*)src;
	
	if (dst == src)
		return(dst);
	
	i = 0;
	while (i < n)
	{
		d[i] = s[i];
		i++;
	}
	
	return(dst);
}
