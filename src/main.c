/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   main.c                                            :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/06 17:24:38 by username         #+#    #+#              */
/*   Updated: 2026/11/10 03:58:59 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int ac, char **av)
{
	t_push_swap	data;

	if (ac == 1)
		return (0);
	data.stack_a = NULL;
	data.stack_b = NULL;
	data.numbers = NULL;
	if (!parse_push_swap(ac, av, &data))
		return (1);
	data.disorder = compute_disorder(data.numbers, data.size);
	clean_push_swap(&data);
	return (0);
}
