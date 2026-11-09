/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   command.c                                         :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: evanchoq <evanchoq@student.42lehavre.fr>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/06 16:37:26 by evanchoq         #+#    #+#              */
/*   Updated: 2026/11/06 17:36:11 by evanchoq        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf/libft.h"
#include "../include/push_swap.h"

static void	swap(t_list *pile)
{
	void	*content;

	if (ft_lstsize(pile) < 2)
		return ;
	content = pile->content;
	pile->content = pile->next->content;
	pile->next->content = content;
}

void	sa(t_push_swap *data)
{
	swap(data->pile_a);
}

void	sb(t_push_swap *data)
{
	swap(data->pile_b);
}

void	ss(t_push_swap *data)
{
	swap(data->pile_a);
	swap(data->pile_b);
}

void	pa(t_push_swap *data)
{
	void	*content_b;
	t_list	*tmp;

	tmp = data->pile_b;
	data->pile_b = data->pile_b->next;
	if (ft_lstsize(data->pile_b) < 1)
		return ;
	content_b = data->pile_b->content;
	ft_lstadd_front(&data->pile_a, ft_lstnew(content_b));
	ft_lstdelone(tmp, del);
}
