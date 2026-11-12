/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   parse_options.c                                   :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/10 19:26:25 by username         #+#    #+#              */
/*   Updated: 2026/11/12 16:03:55 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	identify_option(char *argument, t_push_swap *data)
{
	if (ft_strcmp(argument, "--bench") == 0)
	{
		data->bench = 1;
		return (1);
	}
	if (data->strategy_seen == 1)
		return (0);
	if (ft_strcmp(argument, "--simple") == 0)
		data->strategy = SIMPLE;
	else if (ft_strcmp(argument, "--medium") == 0)
		data->strategy = MEDIUM;
	else if (ft_strcmp(argument, "--complex") == 0)
		data->strategy = COMPLEX;
	else if (ft_strcmp(argument, "--adaptive") == 0)
		data->strategy = ADAPTIVE;
	else
		return (0);
	data->strategy_seen = 1;
	return (1);
}

int	parse_options(int ac, char **av, t_push_swap *data)
{
	int	i;

	i = 1;
	while (i < ac && av[i][0] == '-' && av[i][1] == '-')
	{
		if (!identify_option(av[i], data))
			return (-1);
		i++;
	}
	return (i);
}

int	test_args(t_push_swap *data, char *arg, int *index)
{
}

char	**split_args(void)
{
}
