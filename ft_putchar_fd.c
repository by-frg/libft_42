/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putchar_fd.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fdos-rei <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/05 15:27:16 by fdos-rei          #+#    #+#             */
/*   Updated: 2026/05/05 15:27:19 by fdos-rei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putchar_fd(char c, int fd)
{
	write(fd, &c, 1);
}
/* int main(void)
{
    // fd = 1 (stdout)
    ft_putchar_fd('A', 1);
    ft_putchar_fd('\n', 1);

    // fd = 2 (stderr)
    ft_putchar_fd('E', 2);
    ft_putchar_fd('\n', 2);

    // caracteres especiais
    ft_putchar_fd('\t', 1);
    ft_putchar_fd('Z', 1);
    ft_putchar_fd('\n', 1);

    // fd inválido
    ft_putchar_fd('X', -1);
    ft_putchar_fd('X', 999);

    return (0);
} */
/* 
gcc -Wall -Wextra -Werror test.c ft_putchar_fd.c -o test
./test > out.txt 2> err.txt
cat out.txt
cat err.txt
 */