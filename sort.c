/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skabny <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/26 18:26:31 by skabny            #+#    #+#             */
/*   Updated: 2025/12/27 14:05:42 by skabny           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_list	*get_cheapiest_move(t_list *a, t_list *b)
{
	t_list	*target;
	t_list	*tmp;
	t_list	*cheapiest_node;
	int		true_cost;
	int		cheap;

	tmp = a;
	cheap = -1;
	while (tmp)
	{
		target = find_target(tmp, b);
		true_cost = ft_true_cost(a, b, tmp, target);
		if (cheap == -1 || true_cost < cheap)
		{
			cheap = true_cost;
			cheapiest_node = tmp;
		}
		tmp = tmp->next;
	}
	return (cheapiest_node);
}

t_list	*find_target_b_to_a(t_list *b, t_list *a)
{
	t_list	*min;
	t_list	*big_near;

	min = find_min(a);
	big_near = NULL;
	while (a)
	{
		if (b -> value < a -> value
			&& (!big_near || big_near -> value > a -> value))
			big_near = a;
		a = a -> next;
	}
	if (!big_near)
		big_near = min;
	return (big_near);
}

void	move_a_to_b(t_list **a, t_list **b)
{
	t_list	*target;
	int		cost;

	while (*b)
	{
		target = find_target_b_to_a(*b, *a);
		cost = get_cost(target, *a);
		ft_rotate(a, cost, ra, rra);
		pa(a, b);
	}
}

void	execute_rotation(t_list **a, t_list **b, t_list *cheap, t_list *target)
{
	int	cost_a;
	int	cost_b;

	cost_a = get_cost(cheap, *a);
	cost_b = get_cost(target, *b);
	rotate_both(a, b, &cost_a, &cost_b);
	ft_rotate(a, cost_a, ra, rra);
	ft_rotate(b, cost_b, rb, rrb);
	pb(a, b);
}

void	ft_sort(t_list **a, t_list **b)
{
	t_list	*cheap;
	t_list	*target;

	if (!ft_is_sorted(*a))
	{
		if (lst_size(*a) > 3)
		{
			pb(a, b);
			pb(a, b);
			while (lst_size(*a) > 3)
			{
				cheap = get_cheapiest_move(*a, *b);
				target = find_target(cheap, *b);
				execute_rotation(a, b, cheap, target);
			}
			sort_three(a);
			ft_rotate(b, get_cost(find_max(*b), *b), rb, rrb);
			move_a_to_b(a, b);
		}
		else if (lst_size(*a) == 3)
			sort_three(a);
		ft_rotate(a, get_cost(find_min(*a), *a), ra, rra);
	}
}
