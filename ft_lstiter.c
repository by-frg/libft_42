/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstiter.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fdos-rei <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/05 12:05:05 by fdos-rei          #+#    #+#             */
/*   Updated: 2026/05/05 12:05:08 by fdos-rei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstiter(t_list *lst, void (*f)(void *))
{
	if (lst == NULL || f == NULL)
		return ;
	while (lst)
	{
		f(lst->content);
		lst = lst->next;
	}
}
/* #include <stdio.h>
void f(void *content)
{
	char *con = (char *)content;

	*con = 'a';
}
int main()
{
	t_list *lst = NULL;
	char s1[] = "primeiro";
	char s2[] = "segundo";
	t_list *node1 = ft_lstnew(s1);
	t_list *node2 = ft_lstnew(s2);

	ft_lstadd_back(&lst, node1);
	ft_lstadd_back(&lst, node2);
	printf("--- ANTES ---\n");
	printf("%s\n", (char*)lst->content);
	printf("%s\n", (char*)lst->next->content);
	ft_lstiter(lst, f);
	printf("--- DEPOIS ---\n");
	printf("%s\n", (char*)lst->content);
	printf("%s\n", (char*)lst->next->content);	
	free (node1);
	free (node2);
	return (0);
} */