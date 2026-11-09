/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   push_swap.h                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: evanchoq <evanchoq@student.42lehavre.fr>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/06 16:31:43 by evanchoq         #+#    #+#              */
/*   Updated: 2026/11/09 13:16:31 by evanchoq        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "../ft_printf/libft.h"

typedef struct s_push_swap
{
	t_list	*stack_a;
	t_list	*stack_b;
}	t_push_swap;

void	del(void *content);
void	parse_push_swap(char **av);
void	sa(t_push_swap *data);
void	sb(t_push_swap *data);
void	ss(t_push_swap *data);
void	pa(t_push_swap *data);
void	pb(t_push_swap *data);
void	rb(t_push_swap *data);
void	ra(t_push_swap *data);
void	rra(t_push_swap *data);
void	rrb(t_push_swap *data);

#endif
