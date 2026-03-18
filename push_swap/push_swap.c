/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gregueir <gregueir@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/16 11:42:12 by gregueir          #+#    #+#             */
/*   Updated: 2025/08/13 12:40:33 by gregueir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_list	**init_stack(void)
{
	t_list	**stack;

	stack = malloc(sizeof(t_list *));
	if (!stack)
		ft_error(1);
	*stack = NULL;
	return (stack);
}

t_list	**split_and_sort(char **args)
{
	int		i;
	int		j;
	char	**arg_list;
	t_list	**stack_a;
	t_list	*new_node;

	i = 0;
	stack_a = init_stack();
	while (args[++i])
	{
		j = -1;
		arg_list = ft_split(args[i], ' ');
		while (arg_list[++j])
		{
			new_node = ft_lstnew((int)ft_atol(arg_list[j]));
			ft_lstadd_back(stack_a, new_node);
		}
		ft_free_arr(arg_list);
	}
	return (stack_a);
}

int	main(int argn, char **args)
{
	t_list	**stack_a;
	t_list	**stack_b;

	if (argn < 2)
		return (1);
	else
	{
		if (args[1][0] == 0)
			ft_error(1);
		parse_args(args);
		stack_a = split_and_sort(args);
		stack_b = init_stack();
		ft_link_list(*stack_a);
		check_dupes(stack_a, stack_b);
		if (is_stack_sorted(stack_a))
			ft_cleanup(stack_a, stack_b, 1);
		index_stack(stack_a);
		push_swap(stack_a, stack_b);
		ft_cleanup(stack_a, stack_b, 1);
		return (0);
	}
	return (0);
}
