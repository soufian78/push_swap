/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: skabny <marvin@42.fr>                      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/26 16:07:35 by skabny            #+#    #+#             */
/*   Updated: 2025/12/26 17:03:04 by skabny           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	ft_countword(char *str)
{
	int	i;
	int	count;
	int	flag;

	i = 0;
	count = 0;
	flag = 1;
	while (str[i])
	{
		while (str[i] == ' ')
		{
			flag = 1;
			i++;
		}
		if (str[i] != '\0' && str[i] != ' ' && flag == 1)
		{
			count++;
			flag = 0;
		}
		i++;
	}
	return (count);
}

int	wordlen(char *str, int start)
{
	int	len;

	len = 0;
	while (str[start] && str[start] != ' ')
	{
		start++;
		len++;
	}
	return (len);
}

void	*ft_freesplit(char **arr, int i)
{
	while (i > 0)
	{
		i--;
		free(arr[i]);
	}
	free(arr);
	return (NULL);
}

char	**ft_split(char *str)
{
	char	**arr;

	int k, (i) = 0, (j) = 0;
	if (!str)
		return (NULL);
	arr = malloc(sizeof(char *) * (ft_countword(str) + 1));
	if (!arr)
		return (NULL);
	while (str[i])
	{
		while (str[i] == ' ')
			i++;
		if (!str[i])
			break ;
		k = 0;
		arr[j] = malloc(wordlen(str, i) + 1);
		if (!arr[j])
			return (ft_freesplit(arr, j));
		while (str[i] && str[i] != ' ')
			arr[j][k++] = str[i++];
		arr[j][k] = '\0';
		j++;
	}
	arr[j] = NULL;
	return (arr);
}
