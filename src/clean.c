/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   clean.c                                           :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/10 01:33:10 by username         #+#    #+#              */
/*   Updated: 2026/11/10 01:56:13 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	clean_parse(t_push_swap *data, int *nb)
{
	ft_lstclear(&data->stack_a, keep_content);
	free(nb);
	write(2, "Error\n", 6);
	return (0);
}

void	clean_push_swap(t_push_swap *data)
{
	if (!data)
		return ;
	ft_lstclear(&data->stack_a, keep_content);
	ft_lstclear(&data->stack_b, keep_content);
	free(data->numbers);
	data->numbers = NULL;
}

void	keep_content(void *content)
{
	(void) content;
}

void	del(void *content)
{
	if (content)
		free(content);
}
