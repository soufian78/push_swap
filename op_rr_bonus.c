/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_r_bonus.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skabny <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/27 20:30:37 by skabny            #+#    #+#             */
/*   Updated: 2025/12/27 20:39:38 by skabny           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	ft_reverse_rotate(t_list **lst)
{
	t_list	*prev;
	t_list	*last;

	if (!lst || !(*lst) || !(*lst)->next)
		return ;
	last = *lst;
	while (last -> next)
	{
		prev = last;
		last = last -> next;
	}
	prev -> next = NULL;
	last -> next = *lst;
	*lst = last;
}

void	rra(t_list **a)
{
	ft_reverse_rotate(a);
}

void	rrb(t_list **b)
{
	ft_reverse_rotate(b);
}

void	rrr(t_list **a, t_list **b)
{
	rra(a);
	rrb(b);
}
