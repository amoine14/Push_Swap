/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   rotate.c                                          :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/09 09:09:24 by username         #+#    #+#              */
/*   Updated: 2026/11/09 18:47:50 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf/ft_printf.h"
#include "../include/push_swap.h"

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
}

void	rb(t_push_swap *data)
{
	rotate(&data->stack_b);
}

void	rr(t_push_swap *data)
{
	rotate(&data->stack_a);
	rotate(&data->stack_b);
}
