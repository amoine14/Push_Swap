/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   swap.c                                            :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/06 16:37:26 by username         #+#    #+#              */
/*   Updated: 2026/11/09 20:15:51 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf/libft.h"
#include "../include/push_swap.h"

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
}

void	sb(t_push_swap *data)
{
	swap(data->stack_b);
}

void	ss(t_push_swap *data)
{
	swap(data->stack_a);
	swap(data->stack_b);
}
