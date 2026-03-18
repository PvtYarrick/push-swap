/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sorting_algo_small.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gregueir <gregueir@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/28 15:27:36 by gregueir          #+#    #+#             */
/*   Updated: 2025/07/28 15:49:11 by gregueir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	push_small_node(t_list **stack_a, t_list **stack_b, int pos)
{
	int	size;
	int	cost;

	size = stack_size(stack_a);
	cost = 0;
	if (pos < (size / 2))
	{
		cost = pos;
		while (cost)
		{
			rotate_a(stack_a, 'r');
			cost--;
		}
	}
	else
	{
		cost = size - pos;
		while (cost)
		{
			rotate_a(stack_a, 'c');
			cost--;
		}
	}
	push_b(stack_a, stack_b);
}

void	sort_5(t_list **stack_a, t_list **stack_b)
{
	int	smallest_node;

	while (stack_size(stack_a) > 3)
	{
		smallest_node = find_smallest_pos(stack_a, NULL);
		push_small_node(stack_a, stack_b, smallest_node);
		update_position(stack_a);
		update_position(stack_b);
	}
	sort_3(stack_a);
	update_position(stack_a);
	update_position(stack_b);
	while (*stack_b)
		swap_push(stack_a, stack_b);
	update_position(stack_a);
	while (!is_stack_sorted(stack_a))
	{
		if (find_smallest_pos(stack_a, NULL) < (stack_size(stack_a) / 2))
			rotate_a(stack_a, 'r');
		else
			rotate_a(stack_a, 'c');
	}
}
