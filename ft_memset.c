/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fdos-rei <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/17 10:34:36 by fdos-rei          #+#    #+#             */
/*   Updated: 2026/04/17 10:34:38 by fdos-rei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	*ft_memset(void *b, int c, size_t len)
{
	size_t			i;
	unsigned char	*p;

	p = (unsigned char *)b;
	i = 0;
	while (i < len)
	{
		p[i++] = (unsigned char)c;
	}
	return (b);
}
/* #include <stdio.h>
#include <string.h>

int main(void){
    char buffer[11];
    buffer[10] = '\0';

    printf("=== TESTE 1 ===\n");
    memset(buffer, 'A', 10);
    printf("Antes: %s\n", buffer);
    ft_memset(buffer, 'B', 10);
    printf("Depois FT(buffer, B, 10): %s\n", buffer);
    memset(buffer, 'C', 10);
    printf("Depois OG(buffer, C, 10): %s\n", buffer);

    printf("\n=== TESTE 2 Len = 0 ===\n");
    memset(buffer, 'A', 10);
    printf("Antes: %s\n", buffer);
    ft_memset(buffer, 'B', 0);
    printf("Depois FT: %s\n", buffer);

    printf("\n=== TESTE 3 b=NULL, len=0 ===\n");
    ft_memset(NULL, 'B', 0);
    printf("FT: %s\n", buffer);

    return(0);
} */