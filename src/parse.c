/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: axlxm <axlxm@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 17:10:51 by username          #+#    #+#             */
/*   Updated: 2026/11/12 21:24:50 by axlxm            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	add_number(t_list **data, int *number)
{
	t_list	*new;

	new = ft_lstnew(number);
	if (!new)
		return (0);
	ft_lstadd_back(data, new);
	return (1);
}

int	parse_one_number(char *entry, t_push_swap *data, int *number)
{
	long	tmp;
	int		error;

	if (!test_entry(entry))
		return (0);
	error = 0;
	tmp = ft_atol_parsing(entry, &error);
	if (error)
		return (0);
	if (has_duplicate(data->stack_a, (int) tmp))
		return (0);
	*number = (int) tmp;
	if (!add_number(&data->stack_a, number))
		return (0);
	return (1);
}

int	find_rank(int number, int *tab, int size)
{
	int	i;

	i = 0;
	while (i < size)
	{
		if (tab[i] == number)
			return (i);
		i++;
	}
	return (-1);
}

static int	parse_argument(char *arg, t_push_swap *data, int *nb, int *index)
{
	int	result;

	result = test_args(arg);
	if (result == 0)
	{
		if (!parse_one_number(arg, data, &nb[*index]))
			return (0);
		(*index)++;
		return (1);
	}
	if (result == 1)
		return (split_args(arg, data, index, nb) > 0);
	return (0);
}

int	parse_push_swap(int ac, char **av, int start, t_push_swap *data)
{
	int	i;
	int	index;
	int	count;
	int	*nb;

	count = count_args(ac, av, start);
	if (count <= 0)
		return (clean_parse(data, NULL));
	nb = malloc(sizeof(int)*count);
	if (!nb)
		return (clean_parse(data, NULL));
	i = start;
	index = 0;
	while (i < ac)
	{
		if (!parse_argument(av[i], data, nb, &index))
			return (clean_parse(data, nb));
		i++;
	}
	data->numbers = nb;
	data->size = index;
	return (1);
}
