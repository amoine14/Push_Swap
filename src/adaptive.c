/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   adaptive.c                                        :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: amoine <amoine@student.42lehavre.fr>      #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/11 21:02:17 by amoine           #+#    #+#              */
/*   Updated: 2026/11/19 13:19:43 by amoine          ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	minimum_index(int *tab, int size)
{
	int	i;
	int	min;

	i = 1;
	min = 0;
	while (i < size)
	{
		if (tab[i] < tab[min])
			min = i;
		i++;
	}
	return (min);
}

static void	copy_after_min(int *src, int *dst, int size, int min)
{
	int	i;
	int	j;

	i = 0;
	j = min + 1;
	while (i < size - 1)
	{
		if (j == size)
			j = 0;
		dst[i] = src[j];
		i++;
		j++;
	}
}

static int	simulate_simple(int *src, int *dst, int size)
{
	int	cost;
	int	min;
	int	*tmp;

	cost = size * 2;
	while (size > 0)
	{
		min = minimum_index(src, size);
		if (min <= size / 2)
			cost += min;
		else
			cost += size - min;
		copy_after_min(src, dst, size, min);
		tmp = src;
		src = dst;
		dst = tmp;
		size--;
	}
	return (cost);
}

static int	prefer_simple_sort(t_push_swap *data)
{
	int	*src;
	int	*dst;
	int	cost;
	int	limit;

	src = malloc(sizeof(int) * data->size);
	dst = malloc(sizeof(int) * data->size);
	if (!src || !dst)
	{
		free(src);
		free(dst);
		return (0);
	}
	copy_numbers(data, src);
	cost = simulate_simple(src, dst, data->size);
	free(src);
	free(dst);
	limit = data->size * 9;
	if (data->size <= 100)
		limit = data->size * 6;
	return (cost <= limit);
}

void	choix_algo(t_push_swap *data)
{
	if (data->size <= 6)
	{
		count_value_algo(data);
		return ;
	}
	if (data->strategy == ADAPTIVE)
	{
		if (data->size <= 500 && prefer_simple_sort(data))
			data->strategy = SIMPLE;
		else if (data->size <= 500)
			data->strategy = MEDIUM;
		else
			data->strategy = COMPLEX;
	}
	if (data->strategy == SIMPLE)
		simple_sort(data);
	else if (data->strategy == MEDIUM)
		medium_sort(data);
	else if (data->strategy == COMPLEX)
		complex_sort(data);
}
