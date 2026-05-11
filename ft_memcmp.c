/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fdos-rei <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/17 11:37:20 by fdos-rei          #+#    #+#             */
/*   Updated: 2026/04/17 11:37:23 by fdos-rei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	unsigned char	*sc1;
	unsigned char	*sc2;
	size_t			i;

	sc1 = (unsigned char *)s1;
	sc2 = (unsigned char *)s2;
	i = 0;
	while (i < n)
	{
		if (sc1[i] != sc2[i])
			return (sc1[i] - sc2[i]);
		i++;
	}
	return (0);
}
/* #include <stdio.h>

int main(void)
{
    char *src1 = "Hello World";
	char *src2 = "Hello World";
	char *src3 = "Hello";
    size_t  n1 = 11;
	size_t  n2 = 5;

	printf("%d\n", ft_memcmp(src1, src2, n1));
	printf("%d\n", ft_memcmp(src1, src3, n1));
	printf("%d\n", ft_memcmp(src1, src3, n2));
	return (0);
} */