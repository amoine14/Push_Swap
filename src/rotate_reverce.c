/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   rotate_reverce.c                                  :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/09 09:58:26 by username         #+#    #+#              */
/*   Updated: 2026/11/09 19:42:28 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "../include/push_swap.h"

static void	reverse_rotate(t_list **stack)
{
	t_list	*last;
	t_list	*second_last;

	if (!stack || !*stack || !(*stack)->next)
		return ;
	second_last = *stack;
	while (second_last->next->next)
		second_last = second_last->next;
	last = second_last->next;
	second_last->next = NULL;
	last->next = *stack;
	*stack = last;
}

void	rra(t_push_swap *data)
{
	reverse_rotate(&data->stack_a);
}

void	rrb(t_push_swap *data)
{
	reverse_rotate(&data->stack_b);
}

void	rrr(t_push_swap *data)
{
	reverse_rotate(&data->stack_a);
	reverse_rotate(&data->stack_b);
}
