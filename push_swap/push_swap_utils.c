/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_utils.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gregueir <gregueir@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/18 16:24:16 by gregueir          #+#    #+#             */
/*   Updated: 2025/07/30 12:24:47 by gregueir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_error(int err)
{
	if (err == 1)
	{
		write(2, "Error\n", 6);
		exit(EXIT_FAILURE);
	}
	return (0);
}

size_t	ft_strlen(const char *str)
{
	size_t	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}

int	ft_isdigit(int c)
{
	if ('0' <= c && c <= '9')
		return (1);
	return (0);
}

long	ft_atol(const char *nptr)
{
	int		i;
	long	res;
	int		is_neg;

	i = 0;
	res = 0;
	is_neg = 1;
	while ((nptr[i] >= 9 && nptr[i] <= 13) || nptr[i] == ' ')
		i++;
	if (nptr[i] == '+' || nptr[i] == '-')
	{
		if (nptr[i] == '-')
			is_neg = -1;
		i++;
	}
	while (nptr[i])
	{
		if (nptr[i] >= '0' && nptr[i] <= '9')
			res = (res * 10) + (nptr[i] - 48);
		else if (nptr[i] < '0' || nptr[i] > '9')
			return (res * is_neg);
		i++;
	}
	return (res * is_neg);
}

//Debug function to print stacks on screen
// void	print_stack(t_list **stack, char name)
// {
// 	int		size;
// 	t_list	*current;

// 	printf("---Stack %c---\n", name);
// 	if (!*stack)
// 		return ;
// 	current = *stack;
// 	size = stack_size(stack);
// 	while (size)
// 	{
// 		//printf("Number: %i\t|", current->number);
// 		printf("Index: %.3i|", current->index);
// 		printf(" Pos: %.3i|", current->pos);
// 		printf(" Target: %.3i|", current->target_pos);
// 		printf(" CA: %.3i|", current->cost_a);
// 		printf(" CB: %.3i|\n", current->cost_b);
// 		current = current->next;
// 		size--;
// 	}
// }
