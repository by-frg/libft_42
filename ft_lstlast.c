/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstlast.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fdos-rei <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/05 10:13:44 by fdos-rei          #+#    #+#             */
/*   Updated: 2026/05/05 10:13:46 by fdos-rei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstlast(t_list *lst)
{
	if (lst == NULL)
		return (lst);
	while (lst->next)
	{
		lst = lst->next;
	}
	return (lst);
}
/* #include <stdio.h>
int main ()
{
	t_list	*lst;
	t_list	*last;

	lst = ft_lstnew("primeiro");
	lst -> next = ft_lstnew("segundo");
	printf("LST: %s -> %s\n", (char *)lst->content, (char *)lst->next->content); 
    last = ft_lstlast(lst);
	printf("Last: %s\n", (char *)last->content); 
    free(lst->next);
    free(lst);
	return (0);
} */