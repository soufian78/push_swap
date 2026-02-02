/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_s_bonus.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skabny <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/27 20:22:41 by skabny            #+#    #+#             */
/*   Updated: 2025/12/27 22:24:38 by skabny           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	ft_swap(t_list	**lst)
{
	t_list	*first;
	t_list	*seconde;

	if (!lst || !(*lst) || !(*lst)-> next)
		return ;
	first = *lst;
	seconde = (*lst)-> next;
	first -> next = seconde -> next;
	seconde -> next = *lst;
	*lst = seconde;
}

void	sa(t_list **a)
{
	ft_swap(a);
}

void	sb(t_list **b)
{
	ft_swap(b);
}

void	ss(t_list **a, t_list **b)
{
	sa(a);
	sb(b);
}
