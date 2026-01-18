/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hohu <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/18 21:34:41 by hohu              #+#    #+#             */
/*   Updated: 2026/01/18 21:34:46 by hohu             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#include "libft.h"

void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	t_list	*temp;

	while (*lst)
	{
		temp = ((*lst)->next);
		del((*lst)->content);
		free(*lst);
		*lst = temp;
	}
	*lst = NULL;
}
/*
void	del(void *node)
{
	free(node);
}

static void	print_list(t_list *head)
{
	t_list	*temp;

	temp = head;
	while (temp)
	{
		printf("%s->", (char *)temp->content);
		temp = temp->next;
	}
	printf("NULL\n");
}

int	main(void)
{
	char	*s;
	char	*c;
	t_list	*head = NULL;
	
	s = ft_strdup("Hello");
	c = ft_strdup("world");
	ft_lstadd_front(&head, ft_lstnew(s));
	ft_lstadd_front(&head, ft_lstnew(c));
	print_list(head);
	ft_lstclear(&head, del);
	printf("node=%p", (void *)head);
	return (0);
}*/
