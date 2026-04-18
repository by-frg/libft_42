/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strnstr.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fdos-rei <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/17 14:12:45 by fdos-rei          #+#    #+#             */
/*   Updated: 2026/04/17 14:12:47 by fdos-rei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

char    *ft_strnstr(const char *big, const char *little, size_t len)
{
    size_t  ib;
    size_t  il;
    size_t  lenlit;

    lenlit = ft_strlen(little);
    if (lenlit == 0)
        return((char *)big);
    
    ib = 0;
    while ((big[ib] != '\0') && (ib + lenlit) <= len)
    {
        il = 0;
        while (little[il])
        {
            if (big[ib + il] != little[il])
                break;
            il++;
        }
        if (il == lenlit)
            return ((char *)&big[ib]);
        else
            ib++;
    }
    return (NULL);
}
