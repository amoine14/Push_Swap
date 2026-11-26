/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   tests_args.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amoine <amoine@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/25 12:56:19 by amoine            #+#    #+#             */
/*   Updated: 2026/11/26 12:45:31 by amoine           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "main.c"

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
