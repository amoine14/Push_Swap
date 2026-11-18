/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   simple.c                                          :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: evanchoq <evanchoq@student.42lehavre.fr>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/11 15:08:09 by evanchoq         #+#    #+#              */
/*   Updated: 2026/11/18 09:57:49 by evanchoq        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static void	min_to_top(t_push_swap *data)
{
	int	min_index;
	int	size;
	int	rotations;

	min_index = find_min(data);
	size = ft_lstsize(data->stack_a);
	if (min_index <= size / 2)
	{
		rotations = min_index;
		while (rotations-- > 0)
			ra(data);
	}
	else
	{
		rotations = size - min_index;
		while (rotations-- > 0)
			rra(data);
	}
}

int	is_sorted(t_list *stack)
{
	while (stack && stack->next)
	{
		if (*(int *) stack->content > *(int *) stack->next->content)
			return (0);
		stack = stack->next;
	}
	return (1);
}

void	simple_sort(t_push_swap *data)
{
	if (!data || is_sorted(data->stack_a))
		return ;
	while (data->stack_a)
	{
		min_to_top(data);
		pb(data);
	}
	while (data->stack_b)
		pa(data);
}
