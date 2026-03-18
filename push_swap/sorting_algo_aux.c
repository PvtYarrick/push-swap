/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sorting_algo_aux.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gregueir <gregueir@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/25 18:16:27 by gregueir          #+#    #+#             */
/*   Updated: 2025/07/28 15:27:57 by gregueir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	both_positive(t_list *node_b)
{
	int	cost;

	if (node_b->cost_a >= node_b->cost_b)
		cost = node_b->cost_a;
	else
		cost = node_b->cost_b;
	return (cost);
}

static int	both_negative(t_list *node_b)
{
	int	cost;

	if (node_b->cost_a <= node_b->cost_b)
		cost = node_b->cost_a;
	else
		cost = node_b->cost_b;
	return (cost * -1);
}

static int	both_different(t_list *node_b)
{
	int	cost_a;
	int	cost_b;

	if (node_b->cost_a < 0)
		cost_a = node_b->cost_a * -1;
	else
		cost_a = node_b->cost_a;
	if (node_b->cost_b < 0)
		cost_b = node_b->cost_b * -1;
	else
		cost_b = node_b->cost_b;
	return (cost_a + cost_b);
}

t_list	*find_cheapest_node(t_list **stack_b)
{
	int		cost[2];
	int		size;
	t_list	*cheapest_node;
	t_list	*t;

	size = stack_size(stack_b);
	t = *stack_b;
	cost[0] = INT_MAX;
	cost[1] = 0;
	while (size--)
	{
		if (t->cost_a >= 0 && t->cost_b >= 0)
			cost[1] = both_positive(t);
		else if (t->cost_a <= 0 && t->cost_b <= 0)
			cost[1] = both_negative(t);
		else
			cost[1] = both_different(t);
		if (cost[1] < cost[0])
		{
			cost [0] = cost[1];
			cheapest_node = t;
		}
		t = t->next;
	}
	return (cheapest_node);
}
