/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_tolower.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fdos-rei <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/05 15:31:47 by fdos-rei          #+#    #+#             */
/*   Updated: 2026/05/05 15:31:49 by fdos-rei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_tolower(int c)
{
	unsigned char	ch;

	ch = (unsigned char) c;
	if (ch >= 'A' && ch <= 'Z')
		return ((int)ch + 32);
	return (c);
}
/* #include <stdio.h>
#include <ctype.h>

int main(void){
    int tests[] = {'a', 'F', 'H', ' ', '}', '@'};
    int n = (sizeof(tests)/sizeof(tests[0]));
    int i = 0;

    while(i < n){
        int ft = ft_tolower(tests[i]);
        int c = tests[i];
        int d = tolower(tests[i]);

        printf("(%c) FT: %3d -> %c | OG: %c \n", c, ft, ft, d);
        i++;
    }
	printf("(-1) FT: %d | OG: %d", ft_tolower(-1), tolower(-1));
    return(0);
} */