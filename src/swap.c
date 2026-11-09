/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   swap.c                                            :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: evanchoq <evanchoq@student.42lehavre.fr>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/06 16:37:26 by evanchoq         #+#    #+#              */
/*   Updated: 2026/11/09 11:08:32 by evanchoq        ###   ########.fr        */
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
