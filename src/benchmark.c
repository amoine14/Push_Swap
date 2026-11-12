/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   benchmark.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: axlxm <axlxm@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/12 22:00:06 by username          #+#    #+#             */
/*   Updated: 2026/11/12 22:30:05 by axlxm            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	get_effective_strategy(t_push_swap *data)
{
	if (data->strategy != ADAPTIVE)
		return (data->strategy);
	if (data->disorder < 0.2)
		return (SIMPLE);
	if (data->disorder < 0.5)
		return (MEDIUM);
	return (COMPLEX);
}

static void	print_strategy(t_push_swap *data)
{
	int	strategy;

	strategy = get_effective_strategy(data);
	if (strategy == SIMPLE)
		ft_dprintf(2, "[bench] Strategy: SIMPLE - O(n^2)\n");
	else if (strategy == MEDIUM)
		ft_dprintf(2, "[bench] Strategy: MEDIUM - O(n sqrt(n))\n");
	else if (strategy == COMPLEX)
		ft_dprintf(2, "[bench] Strategy: COMPLEX - O(n log n)\n");
}

static void	print_operation_counts(t_push_swap *data)
{
	ft_dprintf(2, "[bench] sa: %d\n", data->bench.counts[OP_SA]);
	ft_dprintf(2, "[bench] sb: %d\n", data->bench.counts[OP_SB]);
	ft_dprintf(2, "[bench] ss: %d\n", data->bench.counts[OP_SS]);
	ft_dprintf(2, "[bench] pa: %d\n", data->bench.counts[OP_PA]);
	ft_dprintf(2, "[bench] pb: %d\n", data->bench.counts[OP_PB]);
	ft_dprintf(2, "[bench] ra: %d\n", data->bench.counts[OP_RA]);
	ft_dprintf(2, "[bench] rb: %d\n", data->bench.counts[OP_RB]);
	ft_dprintf(2, "[bench] rr: %d\n", data->bench.counts[OP_RR]);
	ft_dprintf(2, "[bench] rra: %d\n", data->bench.counts[OP_RRA]);
	ft_dprintf(2, "[bench] rrb: %d\n", data->bench.counts[OP_RRB]);
	ft_dprintf(2, "[bench] rrr: %d\n", data->bench.counts[OP_RRR]);
}

static void	print_disorder(t_push_swap *data)
{
	int	percent;

	percent = (int)(data->disorder * 10000.0 + 0.5);
	ft_dprintf(2, "[bench] Disorder: %d.", percent / 100);
	if (percent % 100 < 10)
		ft_dprintf(2, "0");
	ft_dprintf(2, "%d%%\n", percent % 100);
}

void	print_benchmark(t_push_swap *data)
{
	print_disorder(data);
	print_strategy(data);
	ft_dprintf(2, "[bench] Total: %d\n", data->bench.total);
	print_operation_counts(data);
}
