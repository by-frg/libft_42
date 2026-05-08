/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fdos-rei <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/17 10:32:28 by fdos-rei          #+#    #+#             */
/*   Updated: 2026/04/17 10:32:32 by fdos-rei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_bzero(void *s, size_t n)
{
	char	*p;
	size_t	i;

	p = (char *)s;
	i = 0;
	while (i < n)
	{
		p[i++] = '\0';
	}
}
/* #include <stdio.h>
#include <strings.h>
#include <string.h>

int main(void){
    char buffer[11];

    printf("=== TESTE 1 === zerar tudo\n");
    memset(buffer, 'A', 10);
    printf("Antes: %s\n", buffer);
    ft_bzero(buffer, 10);
    printf("Depois FT: %s\n", buffer);
    memset(buffer, 'A', 10);
    printf("Antes: %s\n", buffer);
    bzero(buffer, 10);
    printf("Depois OG: %s\n", buffer);

    printf("\n=== TESTE 2 Len = 0 ===\n");
    memset(buffer, 'A', 10);
    printf("Antes: %s\n", buffer);
    ft_bzero(buffer, 0);
    printf("Depois FT: %s\n", buffer);

    printf("\n=== TESTE 3 | zerar parcial ===\n");
    memset(buffer, 'A', 10);
    printf("Antes: %s\n", buffer);
    ft_bzero(buffer + 3, 4);
    printf("Depois FT: %s\n", buffer);
    memset(buffer, 'A', 10);
    bzero(buffer + 3, 4);
    printf("Depois OG: %s\n", buffer);

    return(0);
} */