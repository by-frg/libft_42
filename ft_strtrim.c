/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fdos-rei <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/27 10:02:34 by fdos-rei          #+#    #+#             */
/*   Updated: 2026/04/27 10:02:42 by fdos-rei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strtrim(char const *s1, char const *set)
{
	char	*trim;
	size_t	i;
	size_t	istart;
	size_t	it;

	if (s1 == NULL || set == NULL)
		return (NULL);
	istart = 0;
	while (ft_strchr(set, s1[istart]) && s1[istart])
		istart++;
	i = istart;
	if (s1[i] != '\0')
	{
		i = ft_strlen(s1);
		while (ft_strchr(set, s1[i - 1]) && i > istart)
			i--;
	}
	trim = malloc(i - istart + 1);
	if (trim == NULL)
		return (NULL);
	it = 0;
	while (istart < i)
		trim[it++] = s1[istart++];
	trim[it] = '\0';
	return (trim);
}
/* #include <stdio.h>

int main ()
{
    char *str1 = "##Hello#World###";
    char *set1 = "#";
    char *res1 = ft_strtrim(str1, set1);
    char *str2 = "##";
    char *res2 = ft_strtrim(str2, set1);
    char *str3 = "";
    char *res3 = ft_strtrim(str3, set1);
    char *set2 = "";
    char *res4 = ft_strtrim(str1, set2);

    printf("##Hello#World###: %s\n", res1);
    printf("##: %s\n", res2);
    printf("str vazia: %s\n", res3);
    printf("set vazio: %s\n", res4);
    free(res1);
    free(res2);
    free(res3);
    free(res4);
    return(0);
} */