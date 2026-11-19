/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   count_value.c                                     :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: amoine <amoine@student.42lehavre.fr>      #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/18 09:42:47 by amoine           #+#    #+#              */
/*   Updated: 2026/11/19 13:20:17 by amoine          ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	find_min(t_push_swap *data)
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

void	count_value_algo(t_push_swap *data)
{
	if (data->size == 2)
		sort_two(data);
	if (data->size == 3)
		sort_three(data);
	if (data->size == 4)
		sort_four(data);
	if (data->size == 5)
		sort_five(data);
	if (data->size == 6)
		sort_six(data);
}
