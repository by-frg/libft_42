/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putendl_fd.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fdos-rei <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/05 15:27:55 by fdos-rei          #+#    #+#             */
/*   Updated: 2026/05/05 15:27:58 by fdos-rei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putendl_fd(char *s, int fd)
{
	if (s == NULL)
		return ;
	ft_putstr_fd(s, fd);
	ft_putchar_fd('\n', fd);
}
/* int main(void)
{
	char *s;

	s = "Hello";
    // fd = 1 (stdout)
    ft_putendl_fd(s, 1);
    // fd = 2 (stderr)
    ft_putendl_fd(s, 2);
    return (0);
} */
/* 
gcc -Wall -Wextra -Werror test.c ft_putendl_fd.c -o test
./test > out.txt 2> err.txt
cat out.txt
cat err.txt
 */