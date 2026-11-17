/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   rotate.c                                          :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: evanchoq <evanchoq@student.42lehavre.fr>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/09 09:09:24 by evanchoq         #+#    #+#              */
/*   Updated: 2026/11/17 11:15:09 by evanchoq        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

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
	if (data->checker_mode == 0)
		write(1, "ra\n", 3);
	data->bench.counts[OP_RA]++;
	data->bench.total++;
}

void	rb(t_push_swap *data)
{
	rotate(&data->stack_b);
	if (data->checker_mode == 0)
		write(1, "rb\n", 3);
	data->bench.counts[OP_RB]++;
	data->bench.total++;
}

void	rr(t_push_swap *data)
{
	rotate(&data->stack_a);
	rotate(&data->stack_b);
	if (data->checker_mode == 0)
		write(1, "rr\n", 3);
	data->bench.counts[OP_RR]++;
	data->bench.total++;
}
