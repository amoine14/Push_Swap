/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   benchmark.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gtomasin <gtomasin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 16:08:01 by gtomasin          #+#    #+#             */
/*   Updated: 2026/12/15 08:44:13 by gtomasin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../include/main.h"

static void	print_count(char *label, int count)
{
	ft_putstr_fd(label, 2);
	ft_putnbr_fd(count, 2);
	ft_putchar_fd('\n', 2);
}

static void	print_strategy(t_data *data)
{
	int	strategy;

	strategy = data->strategy;
	if (strategy == ADAPTIVE)
	{
		if (data->disorder < 0.2)
			strategy = SIMPLE;
		else if (data->disorder < 0.5)
			strategy = MEDIUM;
		else
			strategy = COMPLEX;
	}
	if (strategy == SIMPLE)
		ft_putstr_fd("[bench] Strategy: SIMPLE - O(n^2)\n", 2);
	else if (strategy == MEDIUM)
		ft_putstr_fd("[bench] Strategy: MEDIUM - O(n sqrt(n))\n", 2);
	else if (strategy == COMPLEX)
		ft_putstr_fd("[bench] Strategy: COMPLEX - O(n log n)\n", 2);
}

static void	print_operation_counts(t_data *data)
{
	print_count("[bench] sa: ", data->bench.counts[OP_SA]);
	print_count("[bench] sb: ", data->bench.counts[OP_SB]);
	print_count("[bench] ss: ", data->bench.counts[OP_SS]);
	print_count("[bench] pa: ", data->bench.counts[OP_PA]);
	print_count("[bench] pb: ", data->bench.counts[OP_PB]);
	print_count("[bench] ra: ", data->bench.counts[OP_RA]);
	print_count("[bench] rb: ", data->bench.counts[OP_RB]);
	print_count("[bench] rr: ", data->bench.counts[OP_RR]);
	print_count("[bench] rra: ", data->bench.counts[OP_RRA]);
	print_count("[bench] rrb: ", data->bench.counts[OP_RRB]);
	print_count("[bench] rrr: ", data->bench.counts[OP_RRR]);
}

static void	print_disorder(t_data *data)
{
	int	percent;

	percent = (int)(data->disorder * 10000.0 + 0.5);
	ft_putstr_fd("[bench] Disorder: ", 2);
	ft_putnbr_fd(percent / 100, 2);
	ft_putchar_fd('.', 2);
	if (percent % 100 < 10)
		ft_putstr_fd("0", 2);
	ft_putnbr_fd(percent % 100, 2);
	ft_putstr_fd("%\n", 2);
}

void	print_benchmark(t_data *data)
{
	print_disorder(data);
	print_strategy(data);
	print_count("[bench] Total: ", data->bench.total);
	print_operation_counts(data);
}
