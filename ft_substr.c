/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_substr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fdos-rei <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/05 15:31:31 by fdos-rei          #+#    #+#             */
/*   Updated: 2026/05/05 15:31:33 by fdos-rei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_substr(char const *s, unsigned int start, size_t len)
{
	char			*subs;
	unsigned int	i;
	size_t			n;

	if (s == NULL)
		return (NULL);
	n = ft_strlen(s);
	i = 0;
	if (start > n)
		len = 0;
	else if ((n - start) < len)
		len = n - start;
	subs = malloc(len + 1);
	if (subs == NULL)
		return (NULL);
	while (i < len && s[i])
	{
		subs[i] = s[i + start];
		i++;
	}
	subs[i] = '\0';
	return (subs);
}
/* #include <stdio.h>

int main ()
{
    char *str = "Hello World";
    char *empty = "";
    char *sub1 = ft_substr(str, 0, 11); // copia completa
    char *sub2 = ft_substr(str, 11, 11); // start > len str
    char *sub3 = ft_substr(str, 2, 0); // len = 0
    char *sub4 = ft_substr(str, 6, 5); // subsstring
    char *sub5 = ft_substr(empty, 2, 5); // string vazia

    printf("cópia completa: %s -> %s\n", str, sub1);
    printf("start > len str: %s -> %s\n", str, sub2);
    printf("len = 0: %s -> %s\n", str, sub3);
    printf("subsstring: %s -> %s\n", str, sub4);
    printf("string vazia: %s -> %s\n", str, sub5);
    free(sub1);
    free(sub2);
    free(sub3);
    free(sub4);
    free(sub5);
    return(0);
} */