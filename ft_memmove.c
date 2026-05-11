/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fdos-rei <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/17 10:34:15 by fdos-rei          #+#    #+#             */
/*   Updated: 2026/04/17 10:34:17 by fdos-rei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memmove(void *dst, const void *src, size_t len)
{
	char		*d;
	const char	*s;
	size_t		i;

	d = (char *)dst;
	s = (const char *)src;
	if (dst <= src)
		ft_memcpy(d, s, len);
	else
	{
		i = len;
		while (i > 0)
		{
			d[i - 1] = s[i - 1];
			i--;
		}
	}
	return (dst);
}
/* #include <stdio.h>

int main(void)
{
    char src1[11] = "Hello World";
    char dst1[6];
    size_t  n1 = 5;

	ft_memmove(dst1, src1, n1);
	printf("%s\n", dst1);
	ft_memmove(src1 + 2, src1, n1);
	printf("%s\n", src1);
	return(0);
} */