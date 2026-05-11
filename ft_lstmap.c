/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fdos-rei <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/05 12:10:36 by fdos-rei          #+#    #+#             */
/*   Updated: 2026/05/05 12:10:39 by fdos-rei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*newlst;
	t_list	*node;
	void	*new_content;

	if (lst == NULL || f == NULL || del == NULL)
		return (NULL);
	newlst = NULL;
	while (lst)
	{
		new_content = f(lst->content);
		node = ft_lstnew(new_content);
		if (node == NULL)
		{
			ft_lstclear(&newlst, del);
			return (NULL);
		}
		ft_lstadd_back(&newlst, node);
		lst = lst->next;
	}
	return (newlst);
}
/* #include <stdio.h>

void	*f(void *content)
{
	char	*new;

	new = malloc(sizeof(char));
	*new = *(char *)content + 1;
	return (new);
}

void	del(void *content)
{
	free(content);
}

int	main(void)
{
	t_list	*lst;
	t_list	*newlst;

	lst = ft_lstnew("primeiro");
	lst->next = ft_lstnew("segundo");
	printf("LST: %s -> %s\n", (char *)lst->content, 
		(char *)lst->next->content);
	newlst = ft_lstmap(lst, f, del);
	printf("NEWLST: %c -> %c\n", *(char *)newlst->content, 
		*(char *)newlst->next->content);
	ft_lstclear(&newlst, del);
	free(lst->next);
	free(lst);
	return (0);
} */