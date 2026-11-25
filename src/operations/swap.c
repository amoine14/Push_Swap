/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   swap.c                                            :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/25 06:49:38 by username         #+#    #+#              */
/*   Updated: 2026/11/25 07:19:58 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "operations.h"

static void	swap(t_list *stack)
{
	void	*content;

	if (!stack || !stack->next)
		return ;
	content = stack->content;
	stack->content = stack->next->content;
	stack->next->content = content;
}

void	sa(t_push_swap *data)
{
	swap(data->stack_a);
	if (!data->checker_mode)
		write(1, "sa\n", 3);
	data->bench.counts[OP_SA]++;
	data->bench.total++;
}

void	sb(t_push_swap *data)
{
	swap(data->stack_b);
	if (!data->checker_mode)
		write(1, "sb\n", 3);
	data->bench.counts[OP_SB]++;
	data->bench.total++;
}

void	ss(t_push_swap *data)
{
	swap(data->stack_a);
	swap(data->stack_b);
	if (!data->checker_mode)
		write(1, "ss\n", 3);
	data->bench.counts[OP_SS]++;
	data->bench.total++;
}
