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
