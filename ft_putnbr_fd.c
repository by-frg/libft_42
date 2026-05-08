/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putnbr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fdos-rei <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/05 15:28:14 by fdos-rei          #+#    #+#             */
/*   Updated: 2026/05/05 15:28:17 by fdos-rei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putnbr_fd(int n, int fd)
{
	int	resto;

	if (n == -2147483648)
	{
		write(fd, "-2147483648", 11);
		return ;
	}
	if (n < 0)
	{
		write(fd, "-", 1);
		n *= -1;
	}
	if (n >= 10)
	{
		resto = (n % 10) + '0';
		ft_putnbr_fd(n / 10, fd);
		write (fd, &resto, 1);
	}
	if (n >= 0 && n <= 9)
	{
		n += '0';
		write(fd, &n, 1);
	}
}
/* int main(void)
{
    // fd = 1 (stdout)
    ft_putnbr_fd(42, 1);
	ft_putnbr_fd(-2147483648, 1);

    // fd = 2 (stderr)
 	ft_putnbr_fd(-42, 2);

    // fd inválido
    ft_putnbr_fd(42, -1);
    ft_putnbr_fd(42, 999);

    return (0);
} */
/* 
gcc -Wall -Wextra -Werror test.c ft_putchar_fd.c -o test
./test > out.txt 2> err.txt
cat out.txt
cat err.txt
 */
