/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fdos-rei <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/17 10:38:58 by fdos-rei          #+#    #+#             */
/*   Updated: 2026/04/17 10:39:01 by fdos-rei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memchr(const void *s, int c, size_t n)
{
	unsigned char	*sc;
	unsigned char	ch;
	size_t			i;

	sc = (unsigned char *)s;
	ch = (unsigned char)c;
	i = 0;
	while (i < n)
	{
		if (sc[i] == ch)
			return ((void *)&sc[i]);
		i++;
	}
	return (NULL);
}
/* #include <stdio.h>

int main(void)
{
    char *src1 = "Hello World";
	char *ptr;
    size_t  n1 = 12;
	int c = 'o';

	printf("%s\n", src1);
	ptr = ft_memchr(src1, c, n1);
	printf("%p\n", ptr);
	printf("%c\n", *ptr);
	return (0);
} */