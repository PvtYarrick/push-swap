/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_swap.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gregueir <gregueir@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/17 13:33:19 by gregueir          #+#    #+#             */
/*   Updated: 2025/07/21 16:48:29 by gregueir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	swap_2(t_list **stack)
{
	t_list	*temp;
	t_list	*next_storage;

	if (stack_size(stack) == 2)
	{
		temp = *stack;
		*stack = temp->next;
		return ;
	}
	temp = *stack;
	next_storage = temp->next->next;
	*stack = temp->next;
	temp->prev->next = *stack;
	temp->next->next->prev = temp;
	temp->next->next = temp;
	temp->next->prev = temp->prev;
	temp->next = next_storage;
	temp->prev = *stack;
}

void	swap_a(t_list **stack)
{
	if (stack_size(stack) <= 1)
		return ;
	swap_2(stack);
	write(1, "sa\n", 3);
	return ;
}

void	swap_b(t_list **stack)
{
	if (stack_size(stack) <= 1)
		return ;
	swap_2(stack);
	write(1, "sb\n", 3);
	return ;
}

void	swap_both(t_list **stack_a, t_list **stack_b)
{
	swap_2(stack_a);
	swap_2(stack_b);
	write(1, "ss\n", 3);
	return ;
}
