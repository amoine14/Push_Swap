/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gtomasin <gtomasin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 09:43:42 by gtomasin          #+#    #+#             */
/*   Updated: 2026/12/15 08:29:55 by gtomasin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/main.h"

int	main(int nb_args, char **args)
{
	(void) nb_args;
	(void) args;
	t_data	data;

	ft_bzero(&data, sizeof(data));
	data.strategy = ADAPTIVE;
	if (!parsing(nb_args, args, &data))
	{
		write(2, "Error\n", 6);
		return (0);
	}
	data.disorder = disorder(data.numbers, data.tab_size);
	if (!is_sorted(data.stack_a))
		dispatch(&data);
	if (data.bench_enabled)
		print_benchmark(&data);
	clean_push_swap(&data);
	return (0);
}
