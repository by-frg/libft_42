/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_putstr_fd.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fdos-rei <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/05 15:28:32 by fdos-rei          #+#    #+#             */
/*   Updated: 2026/05/05 15:28:37 by fdos-rei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_putstr_fd(char *s, int fd)
{
	unsigned int	i;

	i = 0;
	if (s == NULL)
		return ;
	while (s[i])
		ft_putchar_fd(s[i++], fd);
}
/* int main(void)
{
	char *s;

	s = "Hello";
    // fd = 1 (stdout)
    ft_putstr_fd(s, 1);
    // fd = 2 (stderr)
    ft_putstr_fd(s, 2);
    return (0);
} */