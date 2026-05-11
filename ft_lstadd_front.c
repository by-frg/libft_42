/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_front.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: fdos-rei <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/05 10:13:30 by fdos-rei          #+#    #+#             */
/*   Updated: 2026/05/05 10:13:33 by fdos-rei         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_front(t_list **lst, t_list *new)
{
	new->next = *lst;
	*lst = new;
}
/* #include <stdio.h>
int main()
{
	t_list *lst = NULL;
	t_list *node1 = ft_lstnew("primeiro");
	t_list *node2;

	ft_lstadd_front(&lst, node1);
	printf("--- TESTE 1\n--- Add node1 to lst NULL\n");
	printf("%s\n", (char *)lst->content);
	node2 = ft_lstnew("segundo");
	ft_lstadd_front(&lst, node2);
	printf("--- TESTE 2\n--- Add node2 in front\n");
	printf("%s\n", (char *)lst->content);
	printf("%s\n", (char *)lst->next->content);
	free (node1);
	free (node2);
	return (0);
} */