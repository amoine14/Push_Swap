/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   adaptive.c                                        :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: evanchoq <evanchoq@student.42lehavre.fr>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/11 21:02:17 by evanchoq         #+#    #+#              */
/*   Updated: 2026/11/12 07:36:42 by evanchoq        ###   ########.fr        */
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
