/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   update_lists.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gregueir <gregueir@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/22 13:40:05 by gregueir          #+#    #+#             */
/*   Updated: 2025/07/25 21:05:55 by gregueir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

//Update the position of all nodes on the stack and obtains CB
void	update_position(t_list **stack)
{
	int		i;
	int		size;
	t_list	*temp;

	i = 0;
	size = stack_size(stack);
	if (*stack)
	{
		temp = *stack;
		while (temp->next != *stack)
		{
			temp->pos = i;
			if (temp->pos <= (size / 2))
				temp->cost_b = i;
			else
				temp->cost_b = (size - i) * -1;
			temp = temp->next;
			i++;
		}
		temp->pos = i;
		temp->cost_b = (size - i) * -1;
	}
}

int	find_smallest_pos(t_list **stack_a, t_list *node_b)
{
	int		i;
	int		smallest_found;
	int		target_pos;
	t_list	*temp;

	temp = *stack_a;
	smallest_found = INT_MAX;
	target_pos = 0;
	i = stack_size(stack_a);
	while (i)
	{
		if (smallest_found > temp->index)
		{
			smallest_found = temp->index;
			target_pos = temp->pos;
		}
		temp = temp->next;
		i--;
	}
	if (node_b)
		node_b->target_pos = target_pos;
	return (target_pos);
}

static void	find_target_pos(t_list **stack_a, t_list *node_b)
{
	int		i;
	int		target_pos;
	int		target_index;
	t_list	*temp;

	temp = *stack_a;
	target_index = INT_MAX;
	target_pos = INT_MAX;
	i = stack_size(stack_a);
	while (i)
	{
		if (node_b->index < temp->index && target_index > temp->index)
		{
			target_index = temp->index;
			target_pos = temp->pos;
		}
		temp = temp->next;
		i--;
	}
	if (target_pos != INT_MAX)
		node_b->target_pos = target_pos;
	else
		find_smallest_pos(stack_a, node_b);
}

void	calculate_target_pos(t_list **stack_a, t_list **stack_b)
{
	int		i;
	t_list	*checking;

	i = stack_size(stack_b);
	checking = *stack_b;
	while (i)
	{
		find_target_pos(stack_a, checking);
		checking = checking->next;
		i--;
	}
}
