/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gregueir <gregueir@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/06/16 12:57:18 by gregueir          #+#    #+#             */
/*   Updated: 2025/07/28 13:41:49 by gregueir         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H
# include <unistd.h>
# include <stdlib.h>
# include <limits.h>

typedef struct s_list
{
	int				number;
	int				index;
	int				pos;
	int				target_pos;
	int				cost_a;
	int				cost_b;
	struct s_list	*next;
	struct s_list	*prev;
}					t_list;

t_list	*ft_lstnew(int content);
t_list	*ft_link_list(t_list *lst);

void	print_stack(t_list **stack, char name);
void	*ft_calloc(size_t nmemb, size_t size);
void	ft_lstadd_back(t_list **lst, t_list *new);
void	check_dupes(t_list **stack_a, t_list **stack_b);

//Movements
void	push_a(t_list **a_stack, t_list **b_stack);
void	push_b(t_list **a_stack, t_list **b_stack);
void	swap_a(t_list **stack);
void	swap_b(t_list **stack);
void	swap_both(t_list **stack_a, t_list **stack_b);
void	rotate_a(t_list **stack, char dir);
void	rotate_b(t_list **stack, char dir);
void	rotate_both(t_list **stack_a, t_list **stack_b, char dir);

//Sorting Algorithm
void	sort_3(t_list **stack);
void	sort_5(t_list **stack_a, t_list **stack_b);
void	push_swap(t_list **stack_a, t_list **stack_b);
void	swap_push(t_list **stack_a, t_list **stack_b);
void	update_position(t_list **stack);
void	calculate_cost_a(t_list **stack_a, t_list **stack_b);
void	calculate_target_pos(t_list **stack_a, t_list **stack_b);
void	push_cheapest(t_list *t, t_list **stack_a, t_list **stack_b);

t_list	*find_cheapest_node(t_list **stack_b);

int		ft_error(int err);
int		ft_isdigit(int c);
int		parse_args(char **args);
int		stack_size(t_list **stack);
int		index_stack(t_list **stack);
int		is_stack_sorted(t_list **stack);
int		split_counter(char	**split_arr);
int		find_smallest_pos(t_list **stack_a, t_list *node_b);

long	ft_atol(const char *nptr);

char	*ft_free_arr(char **arr);
char	*ft_free_lst(t_list **stack);
char	**ft_split(char const *s, char c);
char	ft_cleanup(t_list **stack_a, t_list **stack_b, int stop);
char	*ft_substr(char const *s, unsigned int start, size_t len);

size_t	ft_strlen(const char *str);
size_t	ft_strlcpy(char *dst, const char *src, size_t size);

#endif