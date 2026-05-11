/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlcat.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fdos-rei <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/18 16:21:33 by fdos-rei          #+#    #+#             */
/*   Updated: 2026/04/18 16:21:35 by fdos-rei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlcat(char *dst, const char *src, size_t size)
{
	size_t	i;
	size_t	j;
	size_t	lendst;
	size_t	lensrc;

	lensrc = ft_strlen(src);
	lendst = ft_strlen(dst);
	i = lendst;
	j = 0;
	if (size == 0)
		return (lensrc);
	if (size <= lendst)
		return (size + lensrc);
	while (src[j] && (i < size - 1))
	{
		dst[i] = src[j];
		i++;
		j++;
	}
	dst[i] = '\0';
	return (lendst + lensrc);
}
/* #include <stdio.h>
int main ()
{
	char dest1[50] = "Hello";
    char dest2[50] = "Hello";
    char dest3[50] = "Hello";
	char src[] = "World";
	printf("DEST: %s | return: %zu\n", dest1,ft_strlcat(dest1, src, 50));
    printf("DEST: %s | return: %zu\n", dest2,ft_strlcat(dest2, src, 0));
    printf("DEST: %s | return: %zu\n", dest3,ft_strlcat(dest3, src, 9));
} */