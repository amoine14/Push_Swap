/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   medium.c                                          :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: evanchoq <evanchoq@student.42lehavre.fr>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/27 09:37:14 by evanchoq         #+#    #+#              */
/*   Updated: 2026/11/27 09:37:43 by evanchoq        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "algorithms.h"

int	ft_sqrt(int size)
{
	int	i;

	i = 0;
	if (size < 0)
		return (0);
	while ((long) i * i < size)
	{
		i++;
	}
	return (i);
}

void	push_chunk_b(t_push_swap *data, int *tab)
{
	int	res_size;
	int	nb_chunck;
	int	current;
	int	limit;
	int	pushed;

	size_chunck(data->size, &res_size, &nb_chunck);
	pushed = 0;
	current = 1;
	while (data->stack_a && current <= nb_chunck)
	{
		limit = get_limit(current, res_size, data->size);
		if (*(int *) data->stack_a->content <= tab[limit])
		{
			pb(data);
			if (*(int *) data->stack_b->content
					<= tab[limit - (res_size / 2)])
			rb(data);
			if (++pushed == current * res_size)
				current++;
		}
		else
			ra(data);
	}
}

void	push_back_a(t_push_swap *data, int *tab)
{
	int	i;
	int	pos;
	int	b_size;

	i = data->size - 1;
	b_size = data->size;
	while (i >= 0)
	{
		pos = get_pos(data->stack_b, tab[i]);
		if (pos <= b_size / 2)
		{
			while (*(int *)(data->stack_b->content) != tab[i])
				rb(data);
		}
		else
		{
			while (*(int *)(data->stack_b->content) != tab[i])
				rrb(data);
		}
		pa(data);
		b_size--;
		i--;
	}
}

void	medium_sort(t_push_swap *data)
{
	int	*tab;

	if (data->size <= 1 || !data)
		return ;
	tab = malloc(sizeof(int) * (data->size));
	if (!tab)
		return ;
	init_sorted_tab(data, tab);
	push_chunk_b(data, tab);
	push_back_a(data, tab);
	free(tab);
}
