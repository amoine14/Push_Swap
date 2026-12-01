/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amoine <amoine@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 10:46:51 by amoine            #+#    #+#             */
/*   Updated: 2026/12/01 13:43:42 by amoine           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "parsing.h"

int	parsing(int nb_args, char **args, t_data *data)
{
	int	start;
	int	values;

	start = flags(nb_args, args, data);
	values = count_values(nb_args, args);
	if (values == 0 || start == 0)
		return (0);
	return (1);
}
