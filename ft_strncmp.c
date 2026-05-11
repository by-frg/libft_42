/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fdos-rei <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/17 13:39:34 by fdos-rei          #+#    #+#             */
/*   Updated: 2026/04/17 13:39:37 by fdos-rei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_strncmp(const char *s1, const char *s2, size_t n)
{
	size_t	i;

	if (n == 0)
		return (0);
	i = 0;
	while (i < n && s1[i] && s2[i])
	{
		if (s1[i] != s2[i])
			return ((unsigned char)s1[i] - (unsigned char)s2[i]);
		i++;
	}
	if (i == n)
		return (0);
	return ((unsigned char)s1[i] - (unsigned char)s2[i]);
}
/* #include <stdio.h>
#include <string.h>

int main(void)
{

	printf("=== TESTE 1 ===\n");
	printf("FT: %d\n", ft_strncmp("Hello World", "Hello World", 12));
	printf("OG: %d\n", strncmp("Hello World", "Hello World", 12));

	printf("=== TESTE 2 ===\n");
	printf("FT: %d\n", ft_strncmp("Hello World", "Hello", 6));
	printf("OG: %d\n", strncmp("Hello World", "Hello", 6));

	printf("=== TESTE 3 ===\n");
	printf("FT: %d\n", ft_strncmp("Hello World", "z", 12));
	printf("OG: %d\n", strncmp("Hello World", "z", 12));

	printf("=== TESTE 4 ===\n");
	printf("FT: %d\n", ft_strncmp("CDE", "CD", 2));
	printf("OG: %d\n", strncmp("CDE", "CD", 2));
 
	return(0);
} */