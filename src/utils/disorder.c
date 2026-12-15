/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   disorder.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gtomasin <gtomasin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 10:42:25 by gtomasin          #+#    #+#             */
/*   Updated: 2026/12/15 08:50:59 by gtomasin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../include/utils.h"

float	disorder(int *numbers, int tab_size)
{
	int		i;
	int		j;
	float	mistakes;
	float	total_pairs;

	i = 0;
	mistakes = 0;
	total_pairs = 0;
	if (tab_size < 2)
		return (0);
	while (i < tab_size - 1)
	{
		j = i + 1;
		while (j < tab_size)
		{
			if (numbers[i] > numbers[j])
				mistakes++;
			total_pairs++;
			j++;
		}
		i++;
	}
	return (mistakes / total_pairs);
}
