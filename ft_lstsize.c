/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fdos-rei <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/05 10:14:09 by fdos-rei          #+#    #+#             */
/*   Updated: 2026/05/05 10:14:12 by fdos-rei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

int	ft_lstsize(t_list *lst)
{
	int		count;

	count = 0;
	while (lst)
	{
		count++;
		lst = lst->next;
	}
	return (count);
}
/* #include <stdio.h>
int main()
{
	t_list *lst;
	char *c = "c";
	int n;

	lst = ft_lstnew(c);
	printf("%s\n", (char *)lst->content);
	n = ft_lstsize(lst);
	printf("List size: %d\n", n);
	free(lst);
} */