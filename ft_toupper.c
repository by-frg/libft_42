/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_toupper.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fdos-rei <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/05 15:32:03 by fdos-rei          #+#    #+#             */
/*   Updated: 2026/05/05 15:32:04 by fdos-rei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_toupper(int c)
{
	unsigned char	ch;

	ch = (unsigned char)c;
	if (ch >= 'a' && ch <= 'z')
		return ((int)ch - 32);
	return (c);
}
/* #include <stdio.h>
#include <ctype.h>

int main(void){
    int tests[] = {'a', 'f', 'H', ' ', '1'};
    int n = 5;
    int i = 0;

    while(i < n){
        int ft = ft_toupper(tests[i]);
        int c = tests[i];
        int d = toupper(tests[i]);

        printf("(%c) FT: %d -> %c | OG: %c \n", c, ft, ft, d);
        i++;
    }
	printf("(-1) FT: %d | OG: %d", ft_toupper(-1), toupper(-1));
    return(0);
} */