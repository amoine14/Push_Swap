/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amoine <amoine@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 09:43:42 by gtomasin          #+#    #+#             */
/*   Updated: 2026/12/15 16:50:54 by amoine           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/main.h"

int	main(int nb_args, char **args)
{
	
	t_data	data;

	if(nb_args < 2)
		return 0;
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
