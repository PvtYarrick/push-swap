/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sorting_algo.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gregueir <gregueir@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/22 10:20:27 by gregueir          #+#    #+#             */
/*   Updated: 2025/07/28 15:41:04 by gregueir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_3(t_list **stack)
{
	t_list	*t;

	t = *stack;
	if (t->index < t->next->index && t->index < t->prev->index)
	{
		if (t->next->index < t->prev->index)
			return ;
		else
			return (swap_a(stack), rotate_a(stack, 'r'));
	}
	else if (t->index > t->next->index && t->index < t->prev->index)
		return (swap_a(stack));
	else if (t->index < t->next->index && t->index > t->prev->index)
		return (rotate_a(stack, 'c'));
	else if (t->index > t->next->index && t->index > t->prev->index)
	{
		if (t->next->index < t->prev->index)
			return (rotate_a(stack, 'r'));
		else
			return (swap_a(stack), rotate_a(stack, 'c'));
	}
}

void	find_and_push(t_list **stack_a, t_list **stack_b)
{
	int		i;
	int		size;

	size = stack_size(stack_a);
	i = size;
	while (i > 3)
	{
		if ((*stack_a)->index <= (size / 2))
			push_b(stack_a, stack_b);
		else
			rotate_a(stack_a, 'r');
		i--;
	}
	size = stack_size(stack_a);
	while (size > 3)
	{
		push_b(stack_a, stack_b);
		size--;
	}
}

void	swap_push(t_list **stack_a, t_list **stack_b)
{
	t_list	*cheapest_node;

	update_position(stack_a);
	update_position(stack_b);
	calculate_target_pos(stack_a, stack_b);
	calculate_cost_a(stack_a, stack_b);
	cheapest_node = find_cheapest_node(stack_b);
	push_cheapest(cheapest_node, stack_a, stack_b);
}

void	sort_all(t_list **stack_a, t_list **stack_b)
{
	find_and_push(stack_a, stack_b);
	sort_3(stack_a);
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

void	push_swap(t_list **stack_a, t_list **stack_b)
{
	int	size;

	size = stack_size(stack_a);
	if (size == 2)
		return (swap_a(stack_a));
	else if (size == 3)
		return (sort_3(stack_a));
	else if (size > 3 && size < 10)
		return (sort_5(stack_a, stack_b));
	else if (size >= 10)
		return (sort_all(stack_a, stack_b));
}
