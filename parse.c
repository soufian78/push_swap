/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skabny <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/20 20:44:49 by skabny            #+#    #+#             */
/*   Updated: 2025/12/27 00:47:01 by skabny           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	is_number(char *str)
{
	int	i;

	i = 0;
	while (str[i] == ' ')
		i++;
	if (str[i] == '+' || str[i] == '-')
		i++;
	if (!str[i])
		return (0);
	while (str[i])
	{
		if (str[i] < '0' || str[i] > '9')
			return (0);
		i++;
	}
	return (1);
}

void	free_split(char **sp)
{
	int	i;

	i = 0;
	if (!sp)
		return ;
	while (sp[i])
	{
		free(sp[i]);
		i++;
	}
	free(sp);
}

int	check_dublicate(int n, t_list *lst)
{
	while (lst)
	{
		if (lst -> value == n)
			return (1);
		lst = lst -> next;
	}
	return (0);
}

void	add_check(char **str, t_list **a)
{
	int		j;
	long	nb;
	int		err;
	t_list	*node;

	j = 0;
	err = 0;
	while (str[j])
	{
		if (!is_number(str[j]))
			exit_error(str, a);
		nb = ft_atoi(str[j], &err);
		if (err || check_dublicate((int)nb, *a))
			exit_error(str, a);
		node = new_node(nb);
		if (!node)
			exit_error(str, a);
		add_back(a, node);
		j++;
	}
}

int	ft_parse(int ac, char **av, t_list **a)
{
	int		i;
	char	**split;

	i = 1;
	while (i < ac)
	{
		split = ft_split(av[i]);
		if (!split || !split[0])
			exit_error(split, a);
		add_check(split, a);
		free_split(split);
		i++;
	}
	return (0);
}
