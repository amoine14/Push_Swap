/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parse_utils.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gtomasin <gtomasin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 01:05:50 by gtomasin          #+#    #+#             */
/*   Updated: 2026/12/15 08:51:08 by gtomasin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../include/utils.h"

static int	get_number_sign(const char *str, size_t *i)
{
	int	sign;

	sign = 1;
	if (str[*i] == '+' || str[*i] == '-')
	{
		if (str[*i] == '-')
			sign = -1;
		(*i)++;
	}
	return (sign);
}

static long	convert_number(const char *str, size_t i, int sign, int *error)
{
	long	nb;
	long	limit;
	int		digit;

	nb = 0;
	limit = 2147483647L;
	if (sign == -1)
		limit = 2147483648L;
	while (str[i] >= '0' && str[i] <= '9')
	{
		digit = str[i] - '0';
		if (nb > (limit - digit) / 10)
		{
			*error = 1;
			return (0);
		}
		nb = nb * 10 + digit;
		i++;
	}
	return (nb * sign);
}

long	ft_atol_parsing(const char *str, int *error)
{
	size_t	i;
	int		sign;

	*error = 0;
	i = 0;
	sign = get_number_sign(str, &i);
	return (convert_number(str, i, sign, error));
}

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
