/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   count.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amoine <amoine@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/12 20:04:52 by amoine            #+#    #+#             */
/*   Updated: 2026/12/01 14:18:19 by amoine           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "parsing.h"

int	test_argument(char *argument)
{
	size_t	i;

	i = 0;
	if (argument[i] == '\0')
		return (0);
	if (argument[i] == '+' || argument[i] == '-')
	{
		if (argument[i + 1] == '\0')
			return (0);
		i++;
	}
	while (argument[i])
	{
		if (!ft_isdigit(argument[i]))
			return (0);
		i++;
	}
	return (1);
}

int	count_args(int nb_args, char **args, int start)
{
	int		i;
	int		count;
	char	**tab;

	count = 0;
	while (start < nb_args)
	{
		tab = ft_split(args[start], ' ');
		if (!tab || !tab[0])
		{
			free_split(tab);
			return (-1);
		}
		i = 0;
		while (tab[i])
			i++;
		count += i;
		free_split(tab);
		start++;
	}
	return (count);
}

int	test_args(char *argument)
{
	int	i;

	if (!argument || !argument[0])
		return (-1);
	i = 0;
	while (argument[i])
	{
		if (argument[i] == ' ')
			return (1);
		i++;
	}
	return (0);
}

int	split_args(char *str, t_data *data, int *index, int *tab)
{
	// int		i;
	// char	**res;
	// res = ft_split(str, ' ');
	// if (!res || !res[0])
	// {
	// 	free_split(res);
	// 	return (0);
	// }
	// i = 0;
	// while (res[i])
	// {
	// 	if (!parse_one_number(res[i], data, &tab[*index]))
	// 	{
	// 		free_split(res);
	// 		return (0);
	// 	}
	// 	(*index)++;
	// 	i++;
	// }
	// free_split(res);
	return (1);
}
