/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strlen.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fdos-rei <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/17 10:34:49 by fdos-rei          #+#    #+#             */
/*   Updated: 2026/04/17 10:34:51 by fdos-rei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

size_t	ft_strlen(const char *s)
{
	size_t	i;

	i = 0;
	while (s[i] != '\0')
		i++;
	return (i);
}
/* #include <stdio.h>
#include <string.h>

int main(void){
    char* tests[] = {"a", "", "hello", "hello world"};
    char *labels[] = {"a", "", "hello","hello world"};
    int i = 0;
    int n = 4;

    while(i < n){
        printf("%s -> %zu (og: %lu)\n", labels[i], 
			ft_strlen(tests[i]), strlen(tests[i]));
        i++;
    }
    return(0);
} */