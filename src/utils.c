/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   utils.c                                           :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/10 01:56:53 by username         #+#    #+#              */
/*   Updated: 2026/11/10 01:57:34 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	has_duplicate(t_list *stack, int number)
{
	while (stack)
	{
		if (*(int *) stack->content == number)
			return (1);
		stack = stack->next;
	}
	return (0);
}
