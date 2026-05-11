/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstdelone.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fdos-rei <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/05 10:16:30 by fdos-rei          #+#    #+#             */
/*   Updated: 2026/05/05 10:16:32 by fdos-rei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstdelone(t_list *lst, void (*del)(void*))
{
	if (lst == NULL || del == NULL)
		return ;
	del(lst->content);
	free(lst);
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

ft_lstadd_front(&lst, node2);
ft_lstadd_front(&lst, node1);
t_list *next = lst->next;
printf("---TEST1 : added nodes to lst ---\n");
printf("LST -> %s -> %s\n", (char *)lst->content, (char *)lst->next->content);
ft_lstdelone(node1, del);
lst = next;
printf("---TEST2 : deleted node 1 ---\n");
printf("LST -> %s\n", (char *)lst->content);
ft_lstdelone(node2, del);
return (0);
} */