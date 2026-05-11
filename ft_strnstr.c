/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fdos-rei <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/17 14:12:45 by fdos-rei          #+#    #+#             */
/*   Updated: 2026/04/17 14:12:47 by fdos-rei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strnstr(const char *big, const char *little, size_t len)
{
	size_t	ib;
	size_t	il;
	size_t	lenlit;

	lenlit = ft_strlen(little);
	if (lenlit == 0)
		return ((char *)big);
	ib = 0;
	while ((big[ib] != '\0') && (ib + lenlit) <= len)
	{
		il = 0;
		while (little[il])
		{
			if (big[ib + il] != little[il])
				break ;
			il++;
		}
		if (il == lenlit)
			return ((char *)&big[ib]);
		else
			ib++;
	}
	return (NULL);
}
/* #include <stdio.h>
#include <string.h>

int main(void)
{

	printf("=== TESTE 1 ===\n");
	printf("Hello World: %s\n", ft_strnstr("Hello World", "Hello World", 12));

	printf("=== TESTE 2 ===\n");
	printf("World: %s\n", ft_strnstr("Hello World", "World", 12));

	printf("=== TESTE 3 ===\n");
	printf("z: %s\n", ft_strnstr("Hello World", "z", 12));

	printf("=== TESTE 4 ===\n");
	printf("string vazia: %s\n", ft_strnstr("Hello World", "", 12));

	printf("=== TESTE 5 ===\n");
	printf("len = 7: %s\n", ft_strnstr("Hello World", "World", 7));
 
	printf("=== TESTE 6 ===\n");
	printf("%s\n", ft_strnstr("ABCDE", "CD", 4));

	return(0);
} */