/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   function_printf.h                                 :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/10/29 09:04:02 by username         #+#    #+#              */
/*   Updated: 2026/11/10 02:43:08 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#ifndef FUNCTION_PRINTF_H
# define FUNCTION_PRINTF_H

# include <stdlib.h>
# include <stdarg.h>
# include <stddef.h>
# include "../libft/libft.h"

char	*str_upper(char *str);
int		printchar(char c);
int		printstr(char *str);
int		ft_strlen_int(char *str);
int		parse(const char *s, va_list *args);
char	*ft_itoa_unsigned(unsigned int n);
char	*ft_tohexa(unsigned long nb);
int		printx(unsigned int nb);
int		print_x_maj(unsigned int nb);
int		print_pointor(void *ptr);

#endif
