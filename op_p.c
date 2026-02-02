/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   op_p.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skabny <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/26 17:22:46 by skabny            #+#    #+#             */
/*   Updated: 2025/12/26 17:25:28 by skabny           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	ft_push(t_list **lst1, t_list **lst2)
{
	t_list	*tmp;

	if (!lst2 || !(*lst2))
		return ;
	tmp = *lst2;
	*lst2 = tmp -> next;
	tmp -> next = *lst1;
	*lst1 = tmp;
}

void	pa(t_list **a, t_list **b)
{
	ft_push(a, b);
	write(1, "pa\n", 3);
}

void	pb(t_list **a, t_list **b)
{
	ft_push(b, a);
	write(1, "pb\n", 3);
}
