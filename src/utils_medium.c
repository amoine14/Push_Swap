/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils_medium.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: axlxm <axlxm@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/12 00:26:36 by username          #+#    #+#             */
/*   Updated: 2026/11/12 01:06:45 by axlxm            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_numbers(t_push_swap *data, int *tab)
{
	int	i;
	int	j;
	int	index_min;
	int	tmp;

	i = 0;
	while (i < data->size - 1)
	{
		index_min = i;
		j = i + 1;
		while (j < data->size)
		{
			if (tab[j] < tab[index_min])
				index_min = j;
			j++;
		}
		tmp = tab[i];
		tab[i] = tab[index_min];
		tab[index_min] = tmp;
		i++;
	}
}

int	find_max(t_push_swap *data)
{
	t_list	*lst;
	int		max;
	int		index;
	int		max_index;

	if (!data || !data->stack_b)
		return (-1);
	lst = data->stack_b;
	max = *(int *) lst->content;
	index = 0;
	max_index = 0;
	while (lst)
	{
		if (*(int *) lst->content > max)
		{
			max = *(int *) lst->content;
			max_index = index;
		}
		lst = lst->next;
		index++;
	}
	return (max_index);
}

void	copy_numbers(t_push_swap *data, int *tab)
{
	int	i;

	i = 0;
	while (i < data->size)
	{
		tab[i] = data->numbers[i];
		i++;
	}
}
