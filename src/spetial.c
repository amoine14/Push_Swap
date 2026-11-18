/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   spetial.c                                         :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: evanchoq <evanchoq@student.42lehavre.fr>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/18 08:22:38 by evanchoq         #+#    #+#              */
/*   Updated: 2026/11/18 08:41:50 by evanchoq        ###   ########.fr        */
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
