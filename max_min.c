/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   max_min.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skabny <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/27 00:17:58 by skabny            #+#    #+#             */
/*   Updated: 2025/12/27 00:20:53 by skabny           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_list	*find_max(t_list *lst)
{
	t_list	*max;

	if (!lst)
		return (NULL);
	max = lst;
	while (lst)
	{
		if (lst -> value > max -> value)
			max = lst;
		lst = lst -> next;
	}
	return (max);
}

t_list	*find_min(t_list *lst)
{
	t_list	*min;

	if (!lst)
		return (NULL);
	min = lst;
	while (lst)
	{
		if (lst -> value < min -> value)
			min = lst;
		lst = lst -> next;
	}
	return (min);
}
