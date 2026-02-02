/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap.h                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skabny <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/26 23:25:54 by skabny            #+#    #+#             */
/*   Updated: 2025/12/27 20:53:00 by skabny           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include <stdlib.h>
# include <unistd.h>
# include <limits.h>
# include "get_next_line/get_next_line.h"

typedef struct s_list
{
	int				value;
	struct s_list	*next;
}	t_list;

char	**ft_split(char *str);

void	free_split(char **sp);

long	ft_atoi(char *str, int *err);

void	exit_error(char **split, t_list **a);

t_list	*new_node(int v);

void	add_back(t_list **lst, t_list *n);

void	add_front(t_list **lst, t_list *n);

void	free_list(t_list **lst);

int		lst_size(t_list *lst);

void	sort_three(t_list **lst);

t_list	*find_max(t_list *lst);

t_list	*find_min(t_list *lst);

void	ft_rotate(t_list **lst, int cost,
			void (*r)(t_list **), void (*rr)(t_list **));

void	rotate_both(t_list **a, t_list **b, int *cost_a, int *cost_b);

t_list	*find_target(t_list *a, t_list *b);

int		get_index(t_list *target, t_list *b);

int		get_cost(t_list *target, t_list *b);

int		ft_true_cost(t_list *a, t_list *b, t_list *tmp, t_list *target);

void	sa(t_list **a);

void	sb(t_list **b);

void	ss(t_list **a, t_list **b);

void	pa(t_list **a, t_list **b);

void	pb(t_list **a, t_list **b);

void	ra(t_list **a);

void	rb(t_list **b);

void	rr(t_list **a, t_list **b);

void	rra(t_list **a);

void	rrb(t_list **b);

void	rrr(t_list **a, t_list **b);

int		ft_parse(int ac, char **av, t_list **a);

int		ft_is_sorted(t_list *lst);

void	ft_sort(t_list **a, t_list **b);

#endif
