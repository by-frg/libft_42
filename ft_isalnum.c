/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalnum.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fdos-rei <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/17 10:32:46 by fdos-rei          #+#    #+#             */
/*   Updated: 2026/04/17 10:32:49 by fdos-rei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_isalnum(int x)
{
	if ((x >= '0' && x <= '9') || (x >= 'A' && x <= 'Z')
		|| (x >= 'a' && x <= 'z'))
		return (1);
	else
		return (0);
}
/* #include <stdio.h>
#include <ctype.h>

int main(void){
    int tests[] = {'a', 'z', 'A', 'Z', ' ', '0', 0, -2, 200};
    char *labels[] = {"a", "z", "A","Z", "space", "0", "nul", "-2", "200" };
    int i = 0;
    int n = 9;

    while(i < n){
        printf("%s -> %d (og: %d)\n", labels[i], 
            ft_isalnum(tests[i]), isalnum(tests[i]));
        i++;
    }
    return(0);
} */