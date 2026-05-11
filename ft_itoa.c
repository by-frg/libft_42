/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fdos-rei <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/27 10:42:48 by fdos-rei          #+#    #+#             */
/*   Updated: 2026/04/27 10:42:52 by fdos-rei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

static unsigned int	count_len(int n)
{
	int	len;

	len = 0;
	if (n == 0)
		len = 1;
	if (n < 0)
		len += 1;
	while (n != 0)
	{
		n = n / 10;
		len++;
	}
	return (len);
}

char	*ft_itoa(int n)
{
	char			*ret;
	unsigned int	len;
	unsigned int	un;

	len = count_len(n);
	ret = malloc(len + 1);
	if (ret == NULL)
		return (NULL);
	ret[len] = '\0';
	if (n == 0)
		ret[0] = '0';
	if (n < 0)
	{
		un = -(unsigned int)n;
		ret[0] = '-';
	}
	else
		un = n;
	len -= 1;
	while (un != 0)
	{
		ret[len--] = un % 10 + '0';
		un = un / 10;
	}
	return (ret);
}
/* #include <stdio.h>

int main(void)
{
    char *test1 = ft_itoa(0);
    char *test2 = ft_itoa(-1);
    char *test3 = ft_itoa(42);
    char *test4 = ft_itoa(2147483647);
    char *test5 = ft_itoa(-2147483648);

	printf("0: %s\n",test1);
    printf("-1: %s\n",test2);
    printf("42: %s\n",test3);
    printf("2147483647: %s\n",test4);
    printf("-2147483648: %s\n",test5);
    free(test1);
    free(test2);
    free(test3);
    free(test4);
    free(test5);
	return(0);
} */