/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   rotate.c                                          :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: evanchoq <evanchoq@student.42lehavre.fr>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/09 09:09:24 by evanchoq         #+#    #+#              */
/*   Updated: 2026/11/09 13:17:34 by evanchoq        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf/ft_printf.h"
#include "../include/push_swap.h"

static void	rotate(t_list **stack)
{
	t_list	*head;
	t_list	*last;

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
