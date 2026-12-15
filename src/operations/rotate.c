/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gtomasin <gtomasin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/09 09:09:24 by gtomasin          #+#    #+#             */
/*   Updated: 2026/12/15 08:45:37 by gtomasin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../include/operations.h"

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

void	ra(t_data *data)
{
	rotate(&data->stack_a);
	if (data->checker_mode == 0)
		write(1, "ra\n", 3);
	data->bench.counts[OP_RA]++;
	data->bench.total++;
}

void	rb(t_data *data)
{
	rotate(&data->stack_b);
	if (data->checker_mode == 0)
		write(1, "rb\n", 3);
	data->bench.counts[OP_RB]++;
	data->bench.total++;
}

void	rr(t_data *data)
{
	rotate(&data->stack_a);
	rotate(&data->stack_b);
	if (data->checker_mode == 0)
		write(1, "rr\n", 3);
	data->bench.counts[OP_RR]++;
	data->bench.total++;
}
