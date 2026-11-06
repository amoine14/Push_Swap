/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   command.c                                         :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: evanchoq <evanchoq@student.42lehavre.fr>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/06 16:37:26 by evanchoq         #+#    #+#              */
/*   Updated: 2026/11/06 16:46:12 by evanchoq        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "../ft_printf/libft.h"

void	sa(t_list *pile_a)
{
	void	*content;

	if (ft_lstsize < 2)
		return ;
	content = pile_a->content;
	pile_a->content = pile_a->next->content;
	pile_a->next->content = content;
}

void	sb(t_list *pile_b)
{
	void	*content;

	if (ft_lstsize < 2)
		return ;
	content = pile_b->content;
	pile_b->content = pile_b->next->content;
	pile_b->next->content = content;
}
