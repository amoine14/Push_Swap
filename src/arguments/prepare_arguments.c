/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   prepare_arguments.c                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amoine <amoine@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 13:19:51 by amoine            #+#    #+#             */
/*   Updated: 2026/11/26 13:00:29 by amoine           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "main.c"

int	count_arguments(int nb_arguments, char **arguments, int stack_start)
{
	int		i;
	int		count;
	char	**tab;

	count = 0;
	while (stack_start < nb_arguments)
	{
		tab = ft_split(arguments[stack_start], ' ');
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
		stack_start++;
	}
	return (count);
}

int	split_arguments(char *argument, int *index, int *tab)
{
	int		i;
	char	**res;

	res = ft_split(argument, ' ');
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

int	prepare_arguments(int nb_arguments, char **arguments, int stack_start)
{
	int		numbers_count;
	char	**tmp_tab;
	char	**split_tab;
	int		index;
	int		i;
	int		error;

	numbers_count = count_arguments(nb_arguments, arguments, stack_start);
	index = 0;
	i = 0;
	if (numbers_count < 0)
		return (0);
	tmp_tab = malloc(sizeof(int) * (numbers_count));
	if (!tmp_tab)
		return (0);
	while (stack_start < nb_arguments)
	{
		split_tab = ft_split(arguments[stack_start], ' ');
		while (split_tab[i])
		{
			if (!test_argument(split_tab[i]))
			{
				free_tab(split_tab);
				free_tab(tmp_tab);
				return (0);
			}
			tmp_tab[index] = atol_ps(split_tab[i], &error);
			if (error)
				i++;
			index++;
		}
		stack_start++;
	}
}
