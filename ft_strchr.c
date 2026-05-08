/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fdos-rei <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/17 11:58:50 by fdos-rei          #+#    #+#             */
/*   Updated: 2026/04/17 11:58:58 by fdos-rei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strchr(const char *s, int c)
{
	unsigned char	c1;
	size_t			i;

	c1 = (unsigned char)c;
	i = 0;
	while (s[i])
	{
		if (s[i] == c1)
			return ((char *)&s[i]);
		i++;
	}
	if (c1 == '\0')
		return ((char *)&s[i]);
	return (NULL);
}
/* #include <stdio.h>
#include <string.h>

int main(void)
{

	printf("=== TESTE 1 ===\n");
	printf("FT: %s\n", ft_strchr("Hello World", 'o'));
	printf("OG: %s\n", strchr("Hello World", 'o'));

	printf("=== TESTE 2 ===\n");
	printf("FT: %s\n", ft_strchr("Hello World", '\0'));
	printf("OG: %s\n", strchr("Hello World", '\0'));

	printf("=== TESTE 3 ===\n");
	printf("FT: %s\n", ft_strchr("hello", 'l'));
	printf("OG: %s\n", strchr("hello", 'l'));

	printf("=== TESTE 4 ===\n");
	printf("FT: %s\n", ft_strchr("hello", 'z'));
	printf("OG: %s\n", strchr("hello", 'z'));

	printf("=== TESTE 5 ===\n");
	printf("FT: %s\n", ft_strchr("hello", 'z'));
	printf("OG: %s\n", strchr("hello", 'z'));
 
	return(0);
} */