/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   args.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: axlxm <axlxm@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/12 20:04:52 by username          #+#    #+#             */
/*   Updated: 2026/11/12 20:57:05 by axlxm            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	test_entry(char *entry)
{
	size_t	i;

	i = 0;
	if (entry[i] == '\0')
		return (0);
	if (entry[i] == '+' || entry[i] == '-')
	{
		if (entry[i + 1] == '\0')
			return (0);
		i++;
	}
	while (entry[i])
	{
		if (!ft_isdigit(entry[i]))
			return (0);
		i++;
	}
	return (1);
}

int	count_args(int ac, char **av, int start)
{
	int		i;
	int		count;
	char	**tab;

	count = 0;
	while (start < ac)
	{
		tab = ft_split(av[start], ' ');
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

int	test_args(char *arg)
{
	int	i;

	if (!arg || !arg[0])
		return (-1);
	i = 0;
	while (arg[i])
	{
		if (arg[i] == ' ')
			return (1);
		i++;
	}
	return (0);
}

int	split_args(char *str, t_push_swap *data, int *index, int *tab)
{
	int		i;
	char	**res;

	res = ft_split(str, ' ');
	if (!res || !res[0])
	{
		free_split(res);
		return (0);
	}
	i = 0;
	while (res[i])
	{
		if (!parse_one_number(res[i], data, &tab[*index]))
		{
			free_split(res);
			return (0);
		}
		(*index)++;
		i++;
	}
	free_split(res);
	return (1);
}
