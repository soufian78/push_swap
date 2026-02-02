/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skabny <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/26 16:07:10 by skabny            #+#    #+#             */
/*   Updated: 2025/12/27 00:47:24 by skabny           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	get_sign(char *str, int	*i)
{
	int	sign;

	sign = 1;
	if (str[*i] == '+' || str[*i] == '-')
	{
		if (str[*i] == '-')
			sign = -1;
		(*i)++;
	}
	return (sign);
}

long	ft_atoi(char *str, int *err)
{
	long	result;

	int sign, (i) = 0;
	result = 0;
	while (str[i] == ' ' || (str[i] >= 9 && str[i] <= 13))
		i++;
	if (str[i] == '\0')
		return (*err = 1, 0);
	sign = get_sign(str, &i);
	if (str[i] < '0' || str[i] > '9')
		return (*err = 1, 0);
	while (str[i] >= '0' && str[i] <= '9')
	{
		result = result * 10 + (str[i] - '0');
		if ((sign * result > INT_MAX)
			|| (sign * result < INT_MIN))
			return (*err = 1, 0);
		i++;
	}
	if (str[i] != '\0')
		return (*err = 1, 0);
	return (result * sign);
}
