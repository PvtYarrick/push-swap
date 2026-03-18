/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   list_management.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gregueir <gregueir@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/17 16:56:06 by gregueir          #+#    #+#             */
/*   Updated: 2025/07/25 14:54:38 by gregueir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static t_list	*ft_lstlast(t_list *lst)
{
	if (!lst)
		return (NULL);
	while (lst -> next != NULL)
		lst = lst -> next;
	return (lst);
}

void	ft_lstadd_back(t_list **lst, t_list *new)
{
	t_list	*current;

	if (!new)
		return ;
	if (!*lst)
	{
		*lst = new;
		return ;
	}
	current = ft_lstlast(*lst);
	current -> next = new;
	new -> prev = current;
	new -> pos = current -> pos + 1;
}

t_list	*ft_lstnew(int content)
{
	t_list	*node;

	node = malloc(sizeof(t_list));
	if (!node)
		return (NULL);
	node -> number = content;
	node -> index = 0;
	node -> pos = 0;
	node -> target_pos = 0;
	node -> cost_a = 0;
	node -> cost_b = 0;
	node -> prev = NULL;
	node -> next = NULL;
	return (node);
}

t_list	*ft_link_list(t_list *lst)
{
	t_list	*current;

	current = ft_lstlast(lst);
	current -> next = lst;
	lst -> prev = current;
	return (lst);
}
