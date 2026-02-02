/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_p_bonus.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skabny <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/27 20:10:52 by skabny            #+#    #+#             */
/*   Updated: 2025/12/27 22:22:09 by skabny           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */
#include "push_swap.h"

void	ft_push(t_list **a, t_list **b)
{
	t_list	*first;

	if (!b || !(*b))
		return ;
	first = *b;
	*b = (*b)-> next;
	first -> next = *a;
	*a = first;
}

void	pa(t_list **a, t_list **b)
{
	ft_push(a, b);
}

void	pb(t_list **a, t_list **b)
{
	ft_push(b, a);
}
