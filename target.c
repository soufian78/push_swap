/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   target.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skabny <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/26 17:51:48 by skabny            #+#    #+#             */
/*   Updated: 2025/12/26 18:24:19 by skabny           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

t_list	*find_target(t_list *a, t_list *b)
{
	t_list	*target;
	t_list	*max;

	target = NULL;
	max = find_max(b);
	while (b)
	{
		if (b->value < a->value
			&& (!target || b->value > target->value))
			target = b;
		b = b->next;
	}
	if (!target)
		target = max;
	return (target);
}
