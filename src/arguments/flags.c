/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   flags.c                                           :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: amoine <amoine@student.42lehavre.fr>      #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/25 11:13:29 by amoine           #+#    #+#              */
/*   Updated: 2026/11/25 12:53:49 by amoine          ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "main.h"

static int	identify_flags(char *argument, t_push_swap *data)
{
	if (ft_strncmp(argument, "--bench", 8) == 0)
	{
		data->bench_enabled = 1;
		return (1);
	}
	if (data->strategy_flag == 1)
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
	data->strategy_flag = 1;
	return (1);
}

int	define_start(int nb_arguments, char **arguments, t_push_swap *data)
{
	int	i;

	i = 1;
	while (i < nb_arguments && arguments[i][0] == '-' && arguments[i][1] == '-')
	{
		if (!identify_flags(arguments[i], data))
			return (-1);
		i++;
	}
	return (i);
}
