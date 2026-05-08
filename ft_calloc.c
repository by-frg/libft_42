/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fdos-rei <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/05 15:49:10 by fdos-rei          #+#    #+#             */
/*   Updated: 2026/05/05 15:49:12 by fdos-rei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_calloc(size_t count, size_t size)
{
	char	*ptr;
	size_t	n;

	n = size * count;
	if (size != 0 && ((n / size) != count))
		return (NULL);
	ptr = malloc(n);
	if (ptr == NULL)
		return (NULL);
	ft_bzero(ptr, n);
	return (ptr);
}
/* #include <stdio.h>
#include <stdlib.h>

int main()
{
    size_t i = 0;
    int* allocated_with_OG = calloc(5, sizeof(int));
    int* allocated_with_FT = ft_calloc(5, sizeof(int));

    printf("Values of allocated_with_OG: ");
    while (i < 5)
        printf("%d ", allocated_with_OG[i++]);
    putchar('\n');

    i = 0;
    printf("Values of allocated_with_FT: ");
    while (i < 5)
        printf("%d ", allocated_with_FT[i++]);
    putchar('\n');

    free(allocated_with_OG);
    free(allocated_with_FT);
} */