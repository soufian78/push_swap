/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   index_cost.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skabny <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/26 17:16:09 by skabny            #+#    #+#             */
/*   Updated: 2025/12/26 23:27:13 by skabny           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	get_index(t_list *target, t_list *b)
{
	int	index;

	index = 0;
	while (b)
	{
		if (target -> value == b -> value)
			return (index);
		b = b -> next;
		index++;
	}
	return (0);
}

int	get_cost(t_list *target, t_list *b)
{
	int	cost;
	int	size;

	cost = get_index(target, b);
	size = lst_size(b);
	if (cost <= size / 2)
		return (cost);
	return (cost - size);
}

int	ft_true_cost(t_list *l_a, t_list *l_b, t_list *tmp, t_list *target)
{
	int	a;
	int	b;
	int	ca;
	int	cb;

	ca = get_cost(tmp, l_a);
	cb = get_cost(target, l_b);
	a = ca;
	b = cb;
	if (ca < 0)
		a = -ca;
	if (cb < 0)
		b = -cb;
	if ((ca > 0 && cb > 0) || (ca < 0 && cb < 0))
	{
		if (a > b)
			return (a);
		return (b);
	}
	return (a + b);
}
