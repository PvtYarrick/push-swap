/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gregueir <gregueir@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/03 12:46:47 by gregueir          #+#    #+#             */
/*   Updated: 2025/07/28 13:16:23 by gregueir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

//1 if sorted, 0 if not
int	is_stack_sorted(t_list **stack)
{
	int		size;
	t_list	*current;

	current = *stack;
	size = stack_size(stack) - 1;
	while (size)
	{
		if (current -> number > current -> next -> number)
			return (0);
		current = current -> next;
		size--;
	}
	return (1);
}

//Assigns an index to any given stack based on Number
int	index_stack(t_list **stack)
{
	int		stop;
	int		found;
	t_list	*current;
	t_list	*to_check;

	current = *stack;
	stop = 1;
	while (stop)
	{
		found = 1;
		to_check = current;
		while (found)
		{
			if (to_check->next->number == current->number)
				found = 0;
			if (to_check->number < current->number)
				current->index++;
			to_check = to_check->next;
		}
		if (current->next == *stack)
			stop = 0;
		current = current -> next;
	}
	return (0);
}

//Finds number of nodes on stack
int	stack_size(t_list **stack)
{
	int		i;
	t_list	*current;

	if (stack && !*stack)
		return (0);
	i = 1;
	current = *stack;
	while (current->next != *stack)
	{
		current = current -> next;
		i++;
	}
	return (i);
}
