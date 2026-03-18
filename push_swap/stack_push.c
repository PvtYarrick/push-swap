/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_push.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gregueir <gregueir@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/10 11:05:58 by gregueir          #+#    #+#             */
/*   Updated: 2025/07/22 15:24:41 by gregueir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	push_first_node(t_list **dest, t_list **src)
{
	t_list	*temp;

	if (!*src)
		return ;
	temp = *src;
	temp->next->prev = temp->prev;
	temp->prev->next = temp->next;
	*src = temp->next;
	temp->next = temp;
	temp->prev = temp;
	*dest = temp;
	return ;
}

static void	push_node(t_list **dest, t_list **src)
{
	int		size;
	t_list	*temp;

	if (!*src)
		return ;
	if (!*dest)
	{
		push_first_node(dest, src);
		return ;
	}
	size = stack_size(src);
	temp = *src;
	temp->next->prev = temp->prev;
	temp->prev->next = temp->next;
	if (size == 1)
		*src = NULL;
	else
		*src = temp->next;
	temp->next = *dest;
	*dest = temp;
	temp->prev = temp->next->prev;
	temp->next->prev->next = temp;
	temp->next->prev = temp;
	return ;
}

void	push_b(t_list **a_stack, t_list **b_stack)
{
	push_node(b_stack, a_stack);
	write(1, "pb\n", 3);
	return ;
}

void	push_a(t_list **a_stack, t_list **b_stack)
{
	push_node(a_stack, b_stack);
	write(1, "pa\n", 3);
	return ;
}
