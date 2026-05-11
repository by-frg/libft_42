/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strmapi.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fdos-rei <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/05 15:30:54 by fdos-rei          #+#    #+#             */
/*   Updated: 2026/05/05 15:30:56 by fdos-rei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strmapi(char const *s, char (*f)(unsigned int, char))
{
	unsigned int	i;
	char			*map;

	i = 0;
	if (s == NULL)
		return (NULL);
	map = malloc(ft_strlen(s) + 1);
	if (map == NULL)
		return (NULL);
	while (s[i])
	{
		map[i] = f(i, s[i]);
		i++;
	}
	map[i] = '\0';
	return (map);
}
/* #include <stdio.h>

char    to_upper_if_even(unsigned int i, char c)
{
    if (i % 2 == 0)
        return (c - 32);
    return (c);
}

int main(void){
    const char *str1 = "hello world";
    char *ret1 = ft_strmapi(str1, to_upper_if_even);
    const char *str2 = "";
    char *ret2 = ft_strmapi(str2, to_upper_if_even);

    printf("Antes: %s | Depois -> %s\n", str1, ret1);
    printf("Antes: %s | Depois -> %s\n", str2, ret2);
    free(ret1);
    free(ret2);
    return(0);
} */