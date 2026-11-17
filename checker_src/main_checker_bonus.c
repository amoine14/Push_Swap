/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   main_checker_bonus.c                              :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: amoine <amoine@student.42lehavre.fr>      #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/17 05:42:58 by amoine           #+#    #+#              */
/*   Updated: 2026/11/17 13:30:32 by amoine          ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	read_checker_instruction(char *instruction)
{
	ssize_t	bytes;
	int		index;

	index = 0;
	while (index < 4)
	{
		bytes = read(0, &instruction[index], 1);
		if (bytes == 0 && index == 0)
			return (0);
		if (bytes <= 0)
			return (-1);
		if (instruction[index] == '\n')
		{
			instruction[index + 1] = '\0';
			return (1);
		}
		index++;
	}
	return (-1);
}

static int	process_checker_input(t_push_swap *data)
{
	char	instruction[5];
	int		status;

	status = read_checker_instruction(instruction);
	while (status == 1)
	{
		if (!parse_checker(instruction, data))
			return (0);
		status = read_checker_instruction(instruction);
	}
	return (status == 0);
}

int	main(int ac, char **av)
{
	t_push_swap	data;
	int			valid;

	if (ac == 1)
		return (0);
	ft_bzero(&data, sizeof(data));
	data.checker_mode = 1;
	if (!parse_push_swap(ac, av, 1, &data))
		return (1);
	valid = process_checker_input(&data);
	if (!valid)
		write(2, "Error\n", 6);
	else if (test_checker(&data))
		write(1, "OK\n", 3);
	else
		write(1, "KO\n", 3);
	clean_push_swap(&data);
	return (!valid);
}
