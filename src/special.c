/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   spetial.c                                         :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: evanchoq <evanchoq@student.42lehavre.fr>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/18 08:22:38 by evanchoq         #+#    #+#              */
/*   Updated: 2026/11/19 13:06:46 by evanchoq        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	sort_two(t_push_swap *data)
{
	int	first;
	int	second;

	first = *(int *) data->stack_a->content;
	second = *(int *) data->stack_a->next->content;
	if (first > second)
		sa(data);
}

void	sort_three(t_push_swap *data)
{
	int	fisrst;
	int	second;
	int	three;

	fisrst = *(int *) data->stack_a->content;
	second = *(int *) data->stack_a->next->content;
	three = *(int *) data->stack_a->next->next->content;
	if (fisrst > second && second < three && fisrst < three)
		sa(data);
	else if (fisrst > second && second > three)
	{
		sa(data);
		rra(data);
	}
	else if (fisrst > second && second < three && fisrst > three)
		ra(data);
	else if (fisrst < second && second > three && fisrst < three)
	{
		sa(data);
		ra(data);
	}
	else if (fisrst < second && second > three && fisrst > three)
		rra(data);
}

void	sort_four(t_push_swap *data)
{
	int	min;

	min = find_min(data);
	if (min <= 2)
	{
		while (min-- > 0)
			ra(data);
	}
	else
	{
		while (min++ < 4)
			rra(data);
	}
	pb(data);
	sort_three(data);
	pa(data);
}

void	sort_five(t_push_swap *data)
{
	int	min;

	min = find_min(data);
	if (min <= 2)
	{
		while (min-- > 0)
			ra(data);
	}
	else
	{
		while (min++ < 5)
			rra(data);
	}
	pb(data);
	sort_four(data);
	pa(data);
}

void	sort_six(t_push_swap *data)
{
	int	min;

	min = find_min(data);
	if (min <= 2)
	{
		while (min-- > 0)
			ra(data);
	}
	else
	{
		while (min++ < 6)
			rra(data);
	}
	pb(data);
	sort_five(data);
	pa(data);
}
