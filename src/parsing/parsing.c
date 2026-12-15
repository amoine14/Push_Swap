/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gtomasin <gtomasin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 10:46:51 by gtomasin          #+#    #+#             */
/*   Updated: 2026/12/15 08:50:31 by gtomasin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../include/parsing.h"

static int	add_number(t_list **data, int *number)
{
	t_list	*new;

	new = ft_lstnew(number);
	if (!new)
		return (0);
	ft_lstadd_back(data, new);
	return (1);
}

int	parse_one_arg(char *arg, t_data *data, int *number)
{
	long	tmp;
	int		error;

	if (!test_argument(arg))
		return (0);
	error = 0;
	tmp = ft_atol_parsing(arg, &error);
	if (error)
		return (0);
	if (has_duplicate(data->stack_a, (int) tmp))
		return (0);
	*number = (int) tmp;
	if (!add_number(&data->stack_a, number))
		return (0);
	return (1);
}

static int	parse_arg(char *arg, t_data *data, int *numbers_tab, int *index)
{
	int	result;

	result = test_args(arg);
	if (result == 0)
	{
		if (!parse_one_arg(arg, data, &numbers_tab[*index]))
			return (0);
		(*index)++;
		return (1);
	}
	if (result == 1)
		return (split_args(arg, data, index, numbers_tab) > 0);
	return (0);
}

int	parsing(int nb_args, char **args, t_data *data)
{
	int	values;
	int	*numbers_tab;
	int	i;
	int	index;

	i = flags(nb_args, args, data);
	values = count_values(nb_args, args, i);
	if (values <= 0 || i <= 0)
		return (clean_parse(data, NULL));
	numbers_tab = malloc(sizeof(int) * (values));
	if (!numbers_tab)
		return (clean_parse(data, NULL));
	index = 0;
	while (i < nb_args)
	{
		if (!parse_arg(args[i], data, numbers_tab, &index))
			return (clean_parse(data, numbers_tab));
		i++;
	}
	data->numbers = numbers_tab;
	data->tab_size = index;
	return (1);
}
