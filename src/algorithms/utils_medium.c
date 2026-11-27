/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   utils_medium.c                                    :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: evanchoq <evanchoq@student.42lehavre.fr>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/27 09:36:29 by evanchoq         #+#    #+#              */
/*   Updated: 2026/11/27 09:38:09 by evanchoq        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "algorithms.h"

void	size_chunck(int nb_ac, int *res_size, int *nb_chunck)
{
	if (nb_ac <= 0)
	{
		*res_size = 0;
		*nb_chunck = 0;
		return ;
	}
	*res_size = ft_sqrt(nb_ac);
	*nb_chunck = nb_ac / *res_size;
	if (nb_ac % *res_size != 0)
		(*nb_chunck)++;
}

void	sort_int_tab(int *tab, int size)
{
	int	i;
	int	j;
	int	tmp;
	int	swapped;

	i = 0;
	while (i < size - 1)
	{
		swapped = 0;
		j = 0;
		while (j < size - i - 1)
		{
			if (tab[j] > tab[j + 1])
			{
				tmp = tab[j];
				tab[j] = tab[j + 1];
				tab[j + 1] = tmp;
				swapped = 1;
			}
			j++;
		}
		if (!swapped)
			break ;
		i++;
	}
}

void	init_sorted_tab(t_push_swap *data, int *tab)
{
	t_list	*tmp;
	int		i;

	i = 0;
	tmp = data->stack_a;
	while (tmp)
	{
		tab[i++] = *(int *) tmp->content;
		tmp = tmp->next;
	}
	sort_int_tab(tab, data->size);
}

int	get_limit(int curr, int res_size, int total_size)
{
	int	limit;

	limit = (curr * res_size) - 1;
	if (limit >= total_size)
		limit = total_size - 1;
	return (limit);
}

int	get_pos(t_list *stack, int target)
{
	int	pos;

	pos = 0;
	while (stack)
	{
		if (*(int *) stack->content == target)
			return (pos);
		pos++;
		stack = stack->next;
	}
	return (-1);
}
