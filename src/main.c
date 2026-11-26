/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   main.c                                            :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: amoine <amoine@student.42lehavre.fr>      #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/25 07:23:28 by amoine           #+#    #+#              */
/*   Updated: 2026/11/25 11:47:05 by amoine          ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "main.h"

int	main(int argc, char **argv)
{
	t_push_swap	data;
	int			stack_start;

	(void) argv;
	if (argc < 2)
		return (0);
	ft_bzero(&data, sizeof(data));
	data.strategy = ADAPTIVE;
	stack_start = define_start(argc, argv, &data);
	if (stack_start < 1)
	{
		write(2, "Error\n", 6);
		return (0);
	}
	return (1);
}
