/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fdos-rei <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/05 15:30:14 by fdos-rei          #+#    #+#             */
/*   Updated: 2026/05/05 15:30:16 by fdos-rei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strjoin(char const *s1, char const *s2)
{
	size_t	i1;
	size_t	i2;
	char	*sjoin;

	if (s1 == NULL || s2 == NULL)
		return (NULL);
	sjoin = malloc(ft_strlen(s1) + ft_strlen(s2) + 1);
	if (sjoin == NULL)
		return (NULL);
	i1 = 0;
	i2 = 0;
	while (s1[i1])
	{
		sjoin[i1] = s1[i1];
		i1++;
	}
	while (s2[i2])
	{
		sjoin[i1 + i2] = s2[i2];
		i2++;
	}
	sjoin[i1 + i2] = '\0';
	return (sjoin);
}
/* #include <stdio.h>

int main ()
{
    char *str1 = "Hello";
    char *str2 = "World";
    char *str3 = "";
    char *str4 = "";
    char *cat1 = ft_strjoin(str1, str2);
    char *cat2 = ft_strjoin(str1, str3);
    char *cat3 = ft_strjoin(str3, str2);
    char *cat4 = ft_strjoin(str3, str4);

    printf("Hello + World: %s\n", cat1);
    printf("Hello + : %s\n", cat2);
    printf(" + World: %s\n", cat3);
    printf(" + : %s\n", cat4);
    free(cat1);
    free(cat2);
    free(cat3);
    free(cat4);
    return(0);
} */