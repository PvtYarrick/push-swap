/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_rotate.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gregueir <gregueir@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/18 13:06:51 by gregueir          #+#    #+#             */
/*   Updated: 2025/07/23 17:25:01 by gregueir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	rotate(t_list **stack, char dir)
{
	t_list	*temp;

	temp = *stack;
	if (dir == 'r')
		*stack = temp->next;
	else if (dir == 'c')
		*stack = temp->prev;
}

void	rotate_a(t_list **stack, char dir)
{
	if (dir == 'r')
	{
		rotate(stack, dir);
		write(1, "ra\n", 3);
		return ;
	}
	else if (dir == 'c')
	{
		rotate(stack, dir);
		write(1, "rra\n", 4);
		return ;
	}
}

void	rotate_b(t_list **stack, char dir)
{
	if (dir == 'r')
	{
		rotate(stack, dir);
		write(1, "rb\n", 3);
		return ;
	}
	else if (dir == 'c')
	{
		rotate(stack, dir);
		write(1, "rrb\n", 4);
		return ;
	}
}

void	rotate_both(t_list **stack_a, t_list **stack_b, char dir)
{
	if (dir == 'r')
	{
		rotate(stack_a, dir);
		rotate(stack_b, dir);
		write(1, "rr\n", 3);
		return ;
	}
	else if (dir == 'c')
	{
		rotate(stack_a, dir);
		rotate(stack_b, dir);
		write(1, "rrr\n", 4);
		return ;
	}
}
