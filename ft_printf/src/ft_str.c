/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   ft_str.c                                          :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/10/29 09:34:50 by username         #+#    #+#              */
/*   Updated: 2026/11/10 02:42:12 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "../function_printf.h"

char	*str_upper(char *str)
{
	int		i;
	char	*dest;

	i = 0;
	dest = malloc(sizeof(char) * (ft_strlen(str) + 1));
	while (str[i] != 0)
	{
		if (str[i] >= 'a' && str[i] <= 'z')
			dest[i] = str[i] - 32;
		else
			dest[i] = str[i];
		i++;
	}
	dest[i] = 0;
	return (dest);
}

int	ft_strlen_int(char *str)
{
	int	i;

	i = 0;
	while (str[i])
		i++;
	return (i);
}
