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

void	*ft_memcpy(void *dst, const void *src, size_t n)
{
	char		*d;
	const char	*s;
	size_t		i;

	d = (char *)dst;
	s = (const char *)src;
	if (dst == src)
		return (dst);
	i = 0;
	while (i < n)
	{
		d[i] = s[i];
		i++;
	}
	return (dst);
}
/* #include <stdio.h>

int main(void)
{
    char *src1 = "Hello World";
    char dst1[6];
    size_t  n1 = 5;

	printf("=== TESTE 1 ===\n");
	printf("SRC: %s\n", src1);
	ft_memcpy(dst1, src1, n1);
	dst1[5] = '\0';
	printf("ft_memcpy n=5: %s\n", dst1);
	return (0);
} */