/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   swap.c                                            :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: evanchoq <evanchoq@student.42lehavre.fr>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/06 16:37:26 by evanchoq         #+#    #+#              */
/*   Updated: 2026/11/09 13:19:52 by evanchoq        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf/libft.h"
#include "../include/push_swap.h"

static void	swap(t_list *stack)
{
	void	*content;

	if (ft_lstsize(stack) < 2)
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
