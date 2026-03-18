/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sorting_algo_pusher.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gregueir <gregueir@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/25 19:33:20 by gregueir          #+#    #+#             */
/*   Updated: 2025/07/28 11:55:59 by gregueir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	both_positive(t_list *t, t_list **stack_a, t_list **stack_b)
{
	rotate_both(stack_a, stack_b, 'r');
	t->cost_a--;
	t->cost_b--;
}

static void	both_negative(t_list *t, t_list **stack_a, t_list **stack_b)
{
	rotate_both(stack_a, stack_b, 'c');
	t->cost_a++;
	t->cost_b++;
}

static void	full_rotate_a(t_list *t, t_list **stack_a)
{
	int		cost;
	char	dir;

	if (t->cost_a > 0)
	{
		cost = t->cost_a;
		dir = 'r';
	}
	else
	{
		cost = t->cost_a * -1;
		dir = 'c';
	}
	while (cost)
	{
		rotate_a(stack_a, dir);
		cost--;
	}
}

static void	full_rotate_b(t_list *t, t_list **stack_b)
{
	int		cost;
	char	dir;

	if (t->cost_b > 0)
	{
		cost = t->cost_b;
		dir = 'r';
	}
	else
	{
		cost = t->cost_b * -1;
		dir = 'c';
	}
	while (cost)
	{
		rotate_b(stack_b, dir);
		cost--;
	}
}

void	push_cheapest(t_list *t, t_list **stack_a, t_list **stack_b)
{
	while (t->cost_a != 0 && t->cost_b != 0)
	{
		if (t->cost_a > 0 && t->cost_b > 0)
			both_positive(t, stack_a, stack_b);
		else if (t->cost_a < 0 && t->cost_b < 0)
			both_negative(t, stack_a, stack_b);
		else
			break ;
	}
	if (t->cost_a != 0)
		full_rotate_a(t, stack_a);
	if (t->cost_b != 0)
		full_rotate_b(t, stack_b);
	push_a(stack_a, stack_b);
}
