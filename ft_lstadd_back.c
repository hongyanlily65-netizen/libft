/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_back.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: hohu <marvin@42.fr>                        +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/18 21:33:36 by hohu              #+#    #+#             */
/*   Updated: 2026/01/18 21:33:44 by hohu             ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

void	ft_lstadd_back(t_list **lst, t_list *new)
{
	t_list	*tail;
	
	if(!lst || !new)
		return;
	if(*lst == NULL)
	{
		*lst = new;
		return;
	}
	tail = *lst;
	while (tail->next)
		tail = tail->next;
	tail->next = new;
	new->next = NULL;
}
