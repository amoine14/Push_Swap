/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium_process.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gtomasin <gtomasin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/09 10:19:54 by gtomasin          #+#    #+#             */
/*   Updated: 2026/12/15 08:44:50 by gtomasin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../include/algorithms.h"

static int	find_rank(int *sorted_numbers, int size, int value)
{
	int	i;

	i = 0;
	while (i < size)
	{
		if (sorted_numbers[i] == value)
			return (i);
		i++;
	}
	return (0);
}

void	push_to_a(t_data *data)
{
	int	stack_size;
	int	max_position;
	int	rotations;

	stack_size = ft_lstsize(data->stack_b);
	while (data->stack_b)
	{
		max_position = find_max_position(data->stack_b);
		if (max_position > stack_size / 2)
		{
			rotations = stack_size - max_position;
			while (rotations-- > 0)
				rrb(data);
		}
		else
		{
			rotations = max_position;
			while (rotations-- > 0)
				rb(data);
		}
		pa(data);
		stack_size--;
	}
}

void	push_to_b(t_data *data, int *sorted_numbers, int range)
{
	int	pushed;
	int	rank;

	pushed = 0;
	while (data->stack_a)
	{
		rank = find_rank(sorted_numbers, data->tab_size, *(int *) data->stack_a->content);
		if (rank < pushed)
		{
			pb(data);
			pushed++;
			rb(data);
		}
		else if (rank < range + pushed)
		{
			pb(data);
			pushed++;
		}
		else
			ra(data);
	}
}
