/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   test_checker_bonus.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: axlxm <axlxm@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/17 06:07:39 by username          #+#    #+#             */
/*   Updated: 2026/11/17 06:08:07 by axlxm            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	test_checker(t_push_swap *data)
{
	t_list	*current;

	if (data->stack_b != NULL)
		return (0);
	current = data->stack_a;
	while (current && current->next)
	{
		if (*(int *) current->content > *(int *) current->next->content)
			return (0);
		current = current->next;
	}
	return (1);
}
