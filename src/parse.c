/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   parse.c                                           :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/06 17:10:51 by username         #+#    #+#              */
/*   Updated: 2026/11/12 16:53:19 by username        ###   ########.fr        */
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

static int	test_entry(char *entry)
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

int	parse_one_number(char *entry, t_push_swap *data, int *number)
{
	long	tmp;
	int		error;

	if (!test_entry(entry))
		return (0);
	error = 0;
	/*TEST ENTREE*/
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

int	parse_push_swap(int ac, char **av, int start, t_push_swap *data)
{
	int	i;
	int	index;
	int	*nb;
	int	decalage;

	i = start;
	nb = malloc(sizeof(int) * (ac - start));
	if (!nb)
		return (0);
	while (av[i])
	{
		index = i + decalage;
		if (!test_args(av[i]))
		{
			if (!parse_one_number(av[i], data, &nb[index - start]))
				return (clean_parse(data, nb));
		}
		else if (test_args(av[i]))
			decalage += split_args(av[1], data, &index, nb);
		else
		{
			clean_parse(data, nb);
			return (0);
		}
		i++;
	}
	data->numbers = nb;
	data->size = i - start;
	return (1);
}
