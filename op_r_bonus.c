/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_r_bonus.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skabny <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/27 20:41:05 by skabny            #+#    #+#             */
/*   Updated: 2025/12/27 22:25:45 by skabny           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "push_swap.h"

static void	ft_rotate_b(t_list **lst)
{
	t_list	*first;
	t_list	*last;

	if (!lst || !(*lst) || !(*lst)->next)
		return ;
	first = *lst;
	*lst = (*lst)-> next;
	last = *lst;
	while (last -> next)
		last = last -> next;
	last -> next = first;
	first -> next = NULL;
}

void	ra(t_list **a)
{
	ft_rotate_b(a);
}

void	rb(t_list **b)
{
	ft_rotate_b(b);
}

void	rr(t_list **a, t_list **b)
{
	ra(a);
	rb(b);
}
