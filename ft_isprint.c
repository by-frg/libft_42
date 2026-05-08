/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isprint.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fdos-rei <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/17 10:33:43 by fdos-rei          #+#    #+#             */
/*   Updated: 2026/04/17 10:33:45 by fdos-rei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isprint(int c)
{
	if (c >= ' ' && c <= '~')
		return (1);
	else
		return (0);
}
/* #include <stdio.h>
#include <ctype.h>

int main(void){
    int tests[] = {'a', '/', 'A', '~', 32, 31, 127, -2, 200};
    char *labels[] = {"a", "/", "A","~", "space", "us", "127", "-2", "200" };
    int i = 0;
    int n = 9;

    while(i < n){
        printf("%s -> %d (og: %d)\n", labels[i], 
            ft_isprint(tests[i]), isprint(tests[i]));
        i++;
    }
    return(0);
} */