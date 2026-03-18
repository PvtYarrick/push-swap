/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   update_lists_aux.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gregueir <gregueir@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/25 14:22:11 by gregueir          #+#    #+#             */
/*   Updated: 2025/07/28 11:54:34 by gregueir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	find_cost_a(t_list **stack_a, t_list *node_b)
{
	int		cost_a;
	int		size;

	cost_a = 0;
	size = stack_size(stack_a);
	if (node_b->target_pos <= (size / 2))
		cost_a = node_b->target_pos;
	else
		cost_a = node_b->target_pos - size;
	node_b->cost_a = cost_a;
}

void	calculate_cost_a(t_list **stack_a, t_list **stack_b)
{
	int		i;
	t_list	*checking;

	i = stack_size(stack_b);
	checking = *stack_b;
	while (i)
	{
		find_cost_a(stack_a, checking);
		checking = checking->next;
		i--;
	}
}
