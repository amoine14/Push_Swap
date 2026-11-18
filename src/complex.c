/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   complex.c                                         :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: evanchoq <evanchoq@student.42lehavre.fr>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/11 21:29:02 by evanchoq         #+#    #+#              */
/*   Updated: 2026/11/18 08:28:38 by evanchoq        ###   ########.fr        */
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

static int	find_rank(int number, int *tab, int size)
{
	int	i;

	i = 0;
	while (i < size)
	{
		if (tab[i] == number)
			return (i);
		i++;
	}
	return (-1);
}

static void	sort_bit(t_push_swap *data, int *tab, int bit)
{
	int	i;
	int	rank;

	i = 0;
	while (i < data->size)
	{
		rank = find_rank(*(int *) data->stack_a->content, tab, data->size);
		if (get_bit(rank, bit) == 0)
			pb(data);
		else
			ra(data);
		i++;
	}
	while (data->stack_b)
		pa(data);
}

void	complex_sort(t_push_swap *data)
{
	int	*tab;
	int	bits;
	int	index;

	if (!data || data->size <= 1)
		return ;
	tab = malloc(sizeof(int) * (data->size));
	if (!tab)
		return ;
	copy_numbers(data, tab);
	sort_numbers(data, tab);
	bits = count_bits(data->size - 1);
	index = 0;
	while (index < bits)
	{
		sort_bit(data, tab, index);
		index++;
	}
	free(tab);
}
