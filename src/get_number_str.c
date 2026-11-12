/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   get_number_str.c                                  :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: evanchoq <evanchoq@student.42lehavre.fr>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/12 08:02:45 by evanchoq         #+#    #+#              */
/*   Updated: 2026/11/12 08:58:47 by evanchoq        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	get_len_nb(char *str)
{
	int	i;
	int	res;

	i = 0;
	res = 0;
	while (str[i])
	{
		if (str[i] >= '0' && str[i] <= '9')
		{
			res++;
			while (str[i] >= '0' && str[i] <= '9')
				i++;
		}
		else
			i++;
	}
	return (res);
}

int	*get_number_str(char *str)
{
	int	*res;
	int	i;
	int	j;

	res = malloc(sizeof(int) * (get_len_nb(str)));
	i = 0;
	j = 0;
	while (str[i])
	{
		if (str[i] >= '0' && str[i] <= '9')
		{
			res[j] = ft_atoi(&str[i]);
			j++;
			while (str[i] >= '0' && str[i] <= '9')
				i++;
		}
		else
			i++;
	}
	return (res);
}
