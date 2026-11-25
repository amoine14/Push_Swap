/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   rotate.c                                          :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/25 06:49:41 by username         #+#    #+#              */
/*   Updated: 2026/11/25 07:19:27 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "operations.h"

static void	rotate(t_list **stack)
{
	t_list	*head;
	t_list	*last;

	if (!stack || !*stack || !(*stack)->next)
		return ;
	head = *stack;
	last = ft_lstlast(*stack);
	*stack = head->next;
	head->next = NULL;
	last->next = head;
}

void	ra(t_push_swap *data)
{
	rotate(&data->stack_a);
	if (!data->checker_mode)
		write(1, "ra\n", 3);
	data->bench.counts[OP_RA]++;
	data->bench.total++;
}

void	rb(t_push_swap *data)
{
	rotate(&data->stack_b);
	if (!data->checker_mode)
		write(1, "rb\n", 3);
	data->bench.counts[OP_RB]++;
	data->bench.total++;
}

void	rr(t_push_swap *data)
{
	rotate(&data->stack_a);
	rotate(&data->stack_b);
	if (!data->checker_mode)
		write(1, "rr\n", 3);
	data->bench.counts[OP_RR]++;
	data->bench.total++;
}
