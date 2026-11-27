/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   simple.c                                          :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: evanchoq <evanchoq@student.42lehavre.fr>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/25 06:53:05 by evanchoq         #+#    #+#              */
/*   Updated: 2026/11/27 11:18:45 by evanchoq        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "algorithms.h"

static int	get_index_min(t_push_swap *data)
{
	int		min;
	int		index;
	int		min_index;
	t_list	*tmp;

	min = *(int *) data->stack_a->content;
	index = 0;
	tmp = data->stack_a;
	min_index = 0;
	while (tmp)
	{
		if (*(int *) tmp->content < min)
		{
			min = *(int *) tmp->content;
			min_index = index;
		}
		index++;
	}
	return (min_index);
}

static void	min_to_top(t_push_swap *data)
{
	int	index_min;
	int	size;
	int	rotation;

	index_min = get_index_min(data);
	size = data->size;
	if (index_min <= size / 2)
	{
		rotation = index_min;
		while (rotation-- > 0)
			ra(data);
	}
	else
	{
		rotation = size - index_min;
		while (rotation-- > 0)
			rra(data);
	}
}

static int	is_sort(t_list *stack_a)
{
	while (stack_a)
	{
		if (*(int *) stack_a->content > *(int *) stack_a->next->content)
			return (0);
		stack_a = stack_a->next;
	}
	return (1);
}

void	simple_sort(t_push_swap *data)
{
	if (!data || is_sort(data->stack_a))
		return ;
	while (data->stack_a)
	{
		min_to_top(data);
		pb(data);
	}
	while (data->stack_b)
		pa(data);
}
