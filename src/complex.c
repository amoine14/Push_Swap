/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   complex.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: axlxm <axlxm@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 21:29:02 by username          #+#    #+#             */
/*   Updated: 2026/11/12 05:05:56 by axlxm            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	count_bits(int max)
{
	int	i;

	i = 0;
	while (max > 0)
	{
		max /= 2;
		i++;
	}
	return (i);
}

static int	get_bit(int number, int index)
{
	return ((number >> index) & 1);
}

void	complex_sort(t_push_swap *data)
{
	int	max;
	int	bits;
	int	index;
	int	i;

	max = data->size - 1;
	bits = count_bits(max);
	index = 0;
	i = 0;
	while (index < bits)
	{
		while (i < data->size)
		{
			if (get_bit(*(int *) data->stack_a->content, index) == 0)
				pb(data);
			else
				ra(data);
			i++;
		}
		while (data->stack_b)
		{
			pa(data);
		}
		index++;
	}
}
