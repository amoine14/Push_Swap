/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: axlxm <axlxm@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/06 17:24:38 by username          #+#    #+#             */
/*   Updated: 2026/11/12 21:56:23 by axlxm            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int ac, char **av)
{
	t_push_swap	data;
	int			start;

	if (ac == 1)
		return (0);
	ft_bzero(&data, sizeof(data));
	data.strategy = ADAPTIVE;
	start = parse_options(ac, av, &data);
	if (start < 0 || start == ac)
	{
		write(2, "Error\n", 6);
		return (1);
	}
	if (!parse_push_swap(ac, av, start, &data))
		return (1);
	data.disorder = compute_disorder(data.numbers, data.size);
	if (!is_sorted(data.stack_a))
		choix_algo(&data);
	if (data.bench_enabled)
		print_benchmark(&data);
	clean_push_swap(&data);
	return (0);
}
