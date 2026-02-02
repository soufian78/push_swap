/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_three.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skabny <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/26 23:27:47 by skabny            #+#    #+#             */
/*   Updated: 2025/12/27 22:20:54 by skabny           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_is_sorted(t_list *lst)
{
	if (!lst)
		return 0;
	while (lst -> next)
	{
		if (lst ->value > lst -> next -> value)
			return (0);
		lst = lst -> next;
	}
	return (1);
}

void	sort_three(t_list **lst)
{
	int x, (y), (z);
	if (lst_size(*lst) == 3)
	{
		x = (*lst)->value;
		y = (*lst)->next->value;
		z = (*lst)->next->next->value;
		if (x < y && x < z && y > z)
		{
			rra(lst);
			sa(lst);
		}
		else if (x < y && x > z && y > z)
			rra(lst);
		else if (x > y && x > z && y > z)
		{
			ra(lst);
			sa(lst);
		}
		else if (x > y && x > z && y < z)
			ra(lst);
		else if (x > y && x < z && y < z)
			sa(lst);
	}
}
