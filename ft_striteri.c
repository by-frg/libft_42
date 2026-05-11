/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_striteri.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fdos-rei <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/05 15:29:41 by fdos-rei          #+#    #+#             */
/*   Updated: 2026/05/05 15:29:43 by fdos-rei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_striteri(char *s, void (*f)(unsigned int, char*))
{
	unsigned int	i;

	i = 0;
	if (s == NULL || f == NULL)
		return ;
	while (s[i])
	{
		f(i, &s[i]);
		i++;
	}
}
/* #include <stdio.h>

void    to_upper_if_even(unsigned int i, char *c)
{
    if (i % 2 == 0)
    *c -= 32;
}

int main(void){
    char str1[] = "hello world";
    printf("Antes: %s\n", str1);
    ft_striteri(str1, to_upper_if_even);
    printf("Depois: %s\n", str1);
    char str2[] = "";
    printf("Antes: %s\n", str2);
    ft_striteri(str2, to_upper_if_even);
    printf("Depois: %s\n", str2);
    ft_striteri(NULL, to_upper_if_even);
    ft_striteri(str1, NULL); 
    printf("Depois f null: %s\n", str1); 

    return(0);
} */