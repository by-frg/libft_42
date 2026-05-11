/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fdos-rei <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/05 15:29:23 by fdos-rei          #+#    #+#             */
/*   Updated: 2026/05/05 15:29:24 by fdos-rei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char	*ft_strdup(const char *s1)
{
	char	*dup;
	int		slen;
	int		i;

	slen = ft_strlen(s1);
	dup = malloc (sizeof(*dup) * (slen + 1));
	if (dup == NULL)
		return (NULL);
	i = 0;
	while (s1[i])
	{
		dup[i] = s1[i];
		i++;
	}
	dup[i] = '\0';
	return (dup);
}
/* #include <stdio.h>

int main()
{
	char *s1 = "Hello World";
	char *s2 = "";
	char *dup;

	dup = ft_strdup(s1);
	printf("%s -> %s\n", s1, dup);
	free(dup);
	dup = ft_strdup(s2);
	printf("%s -> %s\n", s2, dup);
	free(dup);
} */