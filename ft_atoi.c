/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fdos-rei <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/18 17:08:34 by fdos-rei          #+#    #+#             */
/*   Updated: 2026/04/18 17:08:37 by fdos-rei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_atoi(const char *nptr)
{
	int	i;
	int	num;
	int	sinal;

	i = 0;
	num = 0;
	sinal = 1;
	while ((nptr[i] == ' ') || (nptr[i] >= 9 && nptr[i] <= 13))
		i++;
	if (nptr[i] == '-' || nptr[i] == '+')
	{
		if (nptr[i] == '-')
			sinal = -1;
		i++;
	}
	while (nptr[i] >= '0' && nptr[i] <= '9')
	{
		num = num * 10 + (nptr[i] - '0');
		i++;
	}
	return (num * sinal);
}
/* #include <stdio.h>

int main(void)
{
	printf("-1234: %d\n",ft_atoi(" -1234ab567"));
    printf("1234: %d\n",ft_atoi(" +1234ab567"));
    printf("1234: %d\n",ft_atoi(" 1234ab567"));
	printf("42: %d\n",ft_atoi("42"));
	printf("-42: %d\n",ft_atoi("-42"));
	printf("42: %d\n",ft_atoi("  42"));
	printf("0: %d\n",ft_atoi("abc"));
	printf("0: %d\n",ft_atoi(""));
	printf("INT_MAX: %d\n",ft_atoi("2147483647"));
	printf("INT MIN: %d\n",ft_atoi("-2147483648"));
	return(0);
} */
