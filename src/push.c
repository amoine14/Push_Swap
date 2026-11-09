/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   push.c                                            :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: evanchoq <evanchoq@student.42lehavre.fr>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/09 11:08:13 by evanchoq         #+#    #+#              */
/*   Updated: 2026/11/09 13:17:18 by evanchoq        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "../include/push_swap.h"

void	pa(t_push_swap *data)
{
	void	*content_b;
	t_list	*tmp;

	tmp = data->stack_b;
	data->stack_b = data->stack_b->next;
	if (ft_lstsize(data->stack_b) < 1)
		return ;
	content_b = data->stack_b->content;
	ft_lstadd_front(&data->stack_a, ft_lstnew(content_b));
	ft_lstdelone(tmp, del);
}

void	pb(t_push_swap *data)
{
	void	*content_a;
	t_list	*tmp;

	tmp = data->stack_a;
	data->stack_a = data->stack_a->next;
	if (ft_lstsize(data->stack_a) < 1)
		return ;
	content_a = data->stack_a->content;
	ft_lstadd_front(&data->stack_b, ft_lstnew(content_a));
	ft_lstdelone(tmp, del);
}
