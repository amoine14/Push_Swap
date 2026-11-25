/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   main.c                                            :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/25 07:23:28 by username         #+#    #+#              */
/*   Updated: 2026/11/25 08:00:17 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "main.h"

int	main(int argc, char **argv)
{
	t_push_swap	data;

	(void) argv;
	if (argc < 2)
		return (0);
	ft_bzero(&data, sizeof(data));
	return (1);
}
