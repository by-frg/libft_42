/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strrchr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fdos-rei <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/17 13:15:28 by fdos-rei          #+#    #+#             */
/*   Updated: 2026/04/17 13:15:30 by fdos-rei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strrchr(const char *s, int c)
{
	unsigned char	ch;
	size_t			i;
	char			*last;

	ch = (unsigned char)c;
	i = 0;
	last = NULL;
	while (s[i])
	{
		if (s[i] == ch)
			last = (char *)&s[i];
		i++;
	}
	if (ch == '\0')
		last = (char *)&s[i];
	return (last);
}
/* #include <stdio.h>
#include <string.h>

int main(void)
{

	printf("=== TESTE 1 ===\n");
	printf("FT: %s\n", ft_strrchr("Hello World", 'o'));
	printf("OG: %s\n", strrchr("Hello World", 'o'));

	printf("=== TESTE 2 ===\n");
	printf("FT: %s\n", ft_strrchr("Hello World", '\0'));
	printf("OG: %s\n", strrchr("Hello World", '\0'));

	printf("=== TESTE 3 ===\n");
	printf("FT: %s\n", ft_strrchr("abc", 1024));
	printf("OG: %s\n", strrchr("abc", 1024));
 
	return(0);
} */