/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push_swap_bonus.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skabny <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/27 18:39:18 by skabny            #+#    #+#             */
/*   Updated: 2025/12/28 11:01:45 by skabny           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_strcmp(const char *str1, const char *str2)
{
	int	i;

	i = 0;
	while (str1[i] && str2[i] && str2[i] == str1[i])
		i++;
	if (str1[i] == str2[i])
		return (1);
	return (0);
}

void	error_exit(t_list **a, t_list **b, char *line)
{
	if (line)
		free(line);
	if (a && *a)
		free_list(a);
	if (b && *b)
		free_list(b);
	get_next_line(-1);
	write(2, "Error\n", 6);
	exit(1);
}

void	check_operations(t_list **a, t_list **b, char *line)
{
	if (ft_strcmp(line, "ra\n"))
		ra(a);
	else if (ft_strcmp(line, "rb\n"))
		rb(b);
	else if (ft_strcmp(line, "rr\n"))
		rr(a, b);
	else if (ft_strcmp(line, "rra\n"))
		rra(a);
	else if (ft_strcmp(line, "rrb\n"))
		rrb(b);
	else if (ft_strcmp(line, "rrr\n"))
		rrr(a, b);
	else if (ft_strcmp(line, "pa\n"))
		pa(a, b);
	else if (ft_strcmp(line, "pb\n"))
		pb(a, b);
	else if (ft_strcmp(line, "sa\n"))
		sa(a);
	else if (ft_strcmp(line, "sb\n"))
		sb(b);
	else if (ft_strcmp(line, "ss\n"))
		ss(a, b);
	else
		error_exit(a, b, line);
}

int	main(int ac, char **av)
{
	t_list	*a;
	t_list	*b;
	char	*str;

	a = NULL;
	b = NULL;
	if (ac == 1)
		return (1);
	ft_parse(ac, av, &a);
	str = get_next_line(0);
	while (str)
	{
		check_operations(&a, &b, str);
		free(str);
		str = get_next_line(0);
	}
	get_next_line(-1);
	if (ft_is_sorted(a) && !b)
		write(1, "OK\n", 3);
	else
		write(1, "KO\n", 3);
	free_list(&a);
	free_list(&b);
	return (0);
}
