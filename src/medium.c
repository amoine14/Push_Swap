/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   medium.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: axlxm <axlxm@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 21:29:34 by username          #+#    #+#             */
/*   Updated: 2026/11/12 02:27:25 by axlxm            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	calculate_chunk_size(int size)
{
	int	chunk_size;

	chunk_size = 1;
	while ((long) chunk_size * chunk_size < size)
		chunk_size++;
	return (chunk_size);
}

static void	move_chunks(t_push_swap *data, int chunk_size, int *tab)
{
	int	moved;
	int	end;

	moved = 0;
	end = chunk_size - 1;
	while (data->stack_a)
	{
		if (moved == end + 1 && end < data->size - 1)
		{
			end += chunk_size;
			if (end >= data->size)
				end = data->size - 1;
		}
		if (*(int *) data->stack_a->content <= tab[end])
		{
			pb(data);
			moved++;
		}
		else
			ra(data);
	}
}

static void	max_to_top(t_push_swap *data)
{
	int	max_index;
	int	size;
	int	rotations;

	if (!data || !data->stack_b)
		return ;
	max_index = find_max(data);
	size = ft_lstsize(data->stack_b);
	if (max_index <= size / 2)
	{
		rotations = max_index;
		while (rotations-- > 0)
			rb(data);
	}
	else
	{
		rotations = size - max_index;
		while (rotations-- > 0)
			rrb(data);
	}
}

static void	reconstruct_a(t_push_swap *data)
{
	while (data->stack_b)
	{
		max_to_top(data);
		pa(data);
	}
}

void	medium_sort(t_push_swap *data)
{
	int	*tab;
	int	chunk_size;

	if (!data || data->size <= 0)
		return ;
	tab = malloc((sizeof(int)) * (data->size));
	if (!tab)
		return ;
	copy_numbers(data, tab);
	sort_numbers(data, tab);
	chunk_size = calculate_chunk_size(data->size);
	move_chunks(data, chunk_size, tab);
	reconstruct_a(data);
	free(tab);
}
