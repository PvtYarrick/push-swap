/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   memory_utils.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gregueir <gregueir@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/19 12:39:09 by gregueir          #+#    #+#             */
/*   Updated: 2025/07/28 11:33:24 by gregueir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

char	ft_cleanup(t_list **stack_a, t_list **stack_b, int stop)
{
	if (stack_a)
		ft_free_lst(stack_a);
	if (stack_b)
		ft_free_lst(stack_b);
	if (stop)
		exit(EXIT_SUCCESS);
	return (0);
}

char	*ft_free_arr(char **arr)
{
	int	i;

	i = 0;
	while (arr[i])
	{
		free(arr[i]);
		arr[i] = NULL;
		i++;
	}
	free(arr);
	arr = NULL;
	return (NULL);
}

char	*ft_free_lst(t_list **stack)
{
	t_list	*current;
	int		size;

	if (stack && !*stack)
	{
		free(stack);
		return (NULL);
	}
	current = *stack;
	size = stack_size(stack);
	while (size > 1)
	{
		current = current -> next;
		free(current -> prev);
		size--;
	}
	if (current)
		free(current);
	free(stack);
	stack = NULL;
	return (NULL);
}
