/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   simple.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: axlxm <axlxm@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 15:08:09 by username          #+#    #+#             */
/*   Updated: 2026/11/11 20:58:17 by axlxm            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	find_min(t_push_swap *data)
{
	t_list	*lst;
	int		min;
	int		index;
	int		min_index;

	if (!data || !data->stack_a)
		return (-1);
	lst = data->stack_a;
	min = *(int *) lst->content;
	index = 0;
	min_index = 0;
	while (lst)
	{
		if (*(int *) lst->content < min)
		{
			min = *(int *) lst->content;
			min_index = index;
		}
		lst = lst->next;
		index++;
	}
	return (min_index);
}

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
