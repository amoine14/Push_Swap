/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   parse_checker_bonus.c                             :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: amoine <amoine@student.42lehavre.fr>      #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/17 05:43:12 by amoine           #+#    #+#              */
/*   Updated: 2026/11/17 13:30:37 by amoine          ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

static int	execute_swap_push(char *instruction, t_push_swap *data)
{
	if (ft_strcmp(instruction, "sa\n") == 0)
		sa(data);
	else if (ft_strcmp(instruction, "sb\n") == 0)
		sb(data);
	else if (ft_strcmp(instruction, "ss\n") == 0)
		ss(data);
	else if (ft_strcmp(instruction, "pa\n") == 0)
		pa(data);
	else if (ft_strcmp(instruction, "pb\n") == 0)
		pb(data);
	else
		return (0);
	return (1);
}

static int	execute_rotate(char *instruction, t_push_swap *data)
{
	if (ft_strcmp(instruction, "ra\n") == 0)
		ra(data);
	else if (ft_strcmp(instruction, "rb\n") == 0)
		rb(data);
	else if (ft_strcmp(instruction, "rr\n") == 0)
		rr(data);
	else
		return (0);
	return (1);
}

static int	execute_reverse_rotate(char *instruction, t_push_swap *data)
{
	if (ft_strcmp(instruction, "rra\n") == 0)
		rra(data);
	else if (ft_strcmp(instruction, "rrb\n") == 0)
		rrb(data);
	else if (ft_strcmp(instruction, "rrr\n") == 0)
		rrr(data);
	else
		return (0);
	return (1);
}

int	parse_checker(char *instruction, t_push_swap *data)
{
	if (execute_swap_push(instruction, data))
		return (1);
	if (execute_rotate(instruction, data))
		return (1);
	if (execute_reverse_rotate(instruction, data))
		return (1);
	return (0);
}
