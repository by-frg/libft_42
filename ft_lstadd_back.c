/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_back.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fdos-rei <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/05 10:13:12 by fdos-rei          #+#    #+#             */
/*   Updated: 2026/05/05 10:13:15 by fdos-rei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_back(t_list **lst, t_list *new)
{
	t_list	*last;

	if (*lst == NULL)
		*lst = new;
	else
	{
		last = ft_lstlast(*lst);
		last->next = new;
	}
}
/* #include <stdio.h>
int main ()
{
	t_list	*lst;
	t_list	*node1;
	t_list	*node2;

	lst = NULL;
	node1 = ft_lstnew("primeiro");
	ft_lstadd_back(&lst, node1);
	printf("--- TEST 1\n--- Add node 1 to null lst\n");
	printf("elemento 1: %s\n", (char *)lst->content);
	node2 = ft_lstnew("segundo");
	ft_lstadd_back(&lst, node2);
	printf("--- TEST 1\n--- Add node 2 to lst\n");
	printf("elemento 1:%s\n", (char *)lst->content); 
    printf("elemento 2:%s\n", (char *)lst->next->content); 
    free(node1);
    free(node2);
} */