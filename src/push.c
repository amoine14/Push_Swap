/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   push.c                                            :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/09 11:08:13 by username         #+#    #+#              */
/*   Updated: 2026/11/09 18:36:37 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "../include/push_swap.h"

void	pa(t_push_swap *data)
{
	t_list	*tmp;

	if (!data || !data->stack_b)
		return ;
	tmp = data->stack_b;
	data->stack_b = data->stack_b->next;
	ft_lstadd_front(&data->stack_a, tmp);
	write(1, "pa\n", 3);
}

void	pb(t_push_swap *data)
{
	t_list	*tmp;

	if (!data || !data->stack_a)
		return ;
	tmp = data->stack_a;
	data->stack_a = data->stack_a->next;
	ft_lstadd_front(&data->stack_b, tmp);
	write(1, "pb\n", 3);
}
