/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   adaptive.c                                        :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: amoine <amoine@student.42lehavre.fr>      #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/11 21:02:17 by amoine           #+#    #+#              */
/*   Updated: 2026/11/17 13:31:06 by amoine          ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

void	choix_algo(t_push_swap *data)
{
	if (data->strategy == ADAPTIVE)
	{
		if (data->disorder < 0.2f)
			data->strategy = SIMPLE;
		else if (data->disorder < 0.5f)
			data->strategy = MEDIUM;
		else
			data->strategy = COMPLEX;
	}
	if (data->strategy == SIMPLE)
		simple_sort(data);
	else if (data->strategy == MEDIUM)
		medium_sort(data);
	else if (data->strategy == COMPLEX)
		complex_sort(data);
}
