/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fdos-rei <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/05 11:32:44 by fdos-rei          #+#    #+#             */
/*   Updated: 2026/05/05 11:32:46 by fdos-rei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void*))
{
	t_list	*node;
	t_list	*next;

	if (lst == NULL || del == NULL)
		return ;
	node = *lst;
	while (node)
	{
		next = node->next;
		del(node->content);
		free(node);
		node = next;
	}
	*lst = NULL;
}
/* #include <stdio.h>
void del(void *content)
{
	free(content);
}
int main()
{
	t_list *lst = NULL;
	t_list *node1 = ft_lstnew(ft_strdup("primeiro"));	
	t_list *node2 = ft_lstnew(ft_strdup("segundo"));
	
	ft_lstadd_back(&lst, node1);
	ft_lstadd_back(&lst, node2);
	printf("--- BEFORE: added nodes to lst ---\n");
	printf("Lst: %s -> %s\n", (char *)lst->content, (char *)lst->next->content);
	ft_lstclear(&lst, del);
	printf("--- AFTER lstclear ---\n");
	if (lst == NULL)
		printf("LST == NUll: OK\n");	
	return(0);
} */