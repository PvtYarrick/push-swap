/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_input_parsing.c                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gregueir <gregueir@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/07/02 12:37:47 by gregueir          #+#    #+#             */
/*   Updated: 2025/07/28 12:02:29 by gregueir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

//This checks that none of the inputs are outside of INT range
static void	check_limits(char **args)
{
	long	to_check;
	int		i;

	i = 1;
	while (args[i])
	{
		to_check = ft_atol(args[i]);
		if (to_check < INT_MIN || to_check > INT_MAX || ft_strlen(args[i]) < 1)
			ft_error(1);
		i++;
	}
}

static int	ft_ismath(char c)
{
	if (c == '+' || c == '-')
		return (1);
	return (0);
}

//Checks the input for characters that are not numbers (with symbol) or spaces
int	parse_args(char **args)
{
	int	i;
	int	j;

	i = 1;
	check_limits(args);
	while (args[i])
	{
		j = 0;
		while (args[i][j])
		{
			if (!ft_isdigit(args[i][j]) && args[i][j] != ' ')
			{
				if (ft_ismath(args[i][j]) && !ft_isdigit(args[i][j + 1]))
					ft_error(1);
				else if (j != 0 && ft_ismath(args[i][j])
						&& args[i][j - 1] != ' ')
					ft_error(1);
				else if (!ft_ismath(args[i][j]))
					ft_error(1);
			}
			j++;
		}
		i++;
	}
	return (0);
}

void	check_dupes(t_list **stack_a, t_list **stack_b)
{
	int		j;
	int		size;
	int		to_check;
	t_list	*current;

	current = *stack_a;
	size = stack_size(stack_a);
	while (size)
	{
		j = stack_size(stack_a) - 1;
		to_check = current -> number;
		while (j)
		{
			current = current -> next;
			if (to_check == current->number)
			{
				ft_cleanup(stack_a, stack_b, 0);
				ft_error(1);
			}
			j--;
		}
		size--;
	}
}
