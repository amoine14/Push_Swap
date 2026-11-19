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

static int	calculate_window(int size)
{
	int	root;

	root = 1;
	while ((long)root * root < size)
		root++;
	return (root * 13 / 10);
}

static int	find_rank_in_tab(int value, int *tab, int size)
{
	int	low;
	int	high;
	int	mid;

	low = 0;
	high = size - 1;
	while (low <= high)
	{
		mid = low + (high - low) / 2;
		if (tab[mid] == value)
			return (mid);
		if (tab[mid] < value)
			low = mid + 1;
		else
			high = mid - 1;
	}
	return (-1);
}

static void	distribute_to_b(t_push_swap *data, int *tab, int window)
{
	int	pushed;
	int	rank;

	pushed = 0;
	while (data->stack_a)
	{
		rank = find_rank_in_tab(*(int *)data->stack_a->content,
				tab, data->size);
		if (rank <= pushed)
		{
			pb(data);
			rb(data);
			pushed++;
		}
		else if (rank <= pushed + window)
		{
			pb(data);
			pushed++;
		}
		else
			ra(data);
	}
}

static void	reconstruct_a(t_push_swap *data)
{
	int	index;
	int	size;

	while (data->stack_b)
	{
		index = find_max(data);
		size = ft_lstsize(data->stack_b);
		if (index <= size / 2)
		{
			while (index-- > 0)
				rb(data);
		}
		else
		{
			index = size - index;
			while (index-- > 0)
				rrb(data);
		}
		pa(data);
	}
}

void	medium_sort(t_push_swap *data)
{
	int	*tab;

	if (!data || data->size <= 0)
		return ;
	tab = malloc(sizeof(int) * data->size);
	if (!tab)
		return ;
	copy_numbers(data, tab);
	sort_numbers(data, tab);
	distribute_to_b(data, tab, calculate_window(data->size));
	reconstruct_a(data);
	free(tab);
}
