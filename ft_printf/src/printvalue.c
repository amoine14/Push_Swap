/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   printvalue.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: axlxm <axlxm@student.42.fr>                +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/02 11:20:42 by username          #+#    #+#             */
/*   Updated: 2026/11/12 22:07:18 by axlxm            ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../function_printf.h"

int	printchar(char c, int fd)
{
	write(fd, &c, 1);
	return (1);
}

int	printstr(char *str, int fd)
{
	int	i;

	i = 0;
	if (!str)
	{
		write(fd, "(null)", 6);
		return (6);
	}
	while (str[i])
	{
		write(fd, &str[i], 1);
		i++;
	}
	return (i);
}

int	printx(unsigned int nb, int fd)
{
	char	*hex;
	int		size;

	hex = ft_tohexa(nb);
	size = ft_strlen(hex);
	write(fd, hex, size);
	free(hex);
	return (size);
}

int	print_x_maj(unsigned int nb, int fd)
{
	char	*hex;
	char	*hex_min;
	int		size;

	hex_min = ft_tohexa(nb);
	hex = str_upper(hex_min);
	free(hex_min);
	size = ft_strlen(hex);
	write(fd, hex, size);
	free(hex);
	return (size);
}

int	print_pointor(void *ptr, int fd)
{
	unsigned long	addr;
	int				size;
	char			*hex;

	if (!ptr)
		return (printstr("(nil)", fd));
	addr = (unsigned long) ptr;
	hex = ft_tohexa(addr);
	size = ft_strlen(hex);
	write(fd, "0x", 2);
	write(fd, hex, size);
	free(hex);
	return (size + 2);
}
