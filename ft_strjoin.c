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
