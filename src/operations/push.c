/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   push.c                                            :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/25 06:49:46 by username         #+#    #+#              */
/*   Updated: 2026/11/25 07:20:03 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "operations.h"

void	pa(t_push_swap *data)
{
	t_list	*tmp;

	if (!data || !data->stack_b)
		return ;
	tmp = data->stack_b;
	data->stack_b = data->stack_b->next;
	ft_lstadd_front(&data->stack_a, tmp);
	if (!data->checker_mode)
		write(1, "pa\n", 3);
	data->bench.counts[OP_PA]++;
	data->bench.total++;
}

void	pb(t_push_swap *data)
{
	t_list	*tmp;

	if (!data || !data->stack_a)
		return ;
	tmp = data->stack_a;
	data->stack_a = data->stack_a->next;
	ft_lstadd_front(&data->stack_b, tmp);
	if (!data->checker_mode)
		write(1, "pb\n", 3);
	data->bench.counts[OP_PB]++;
	data->bench.total++;
}
