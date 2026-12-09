/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.h                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amoine <amoine@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 09:42:40 by amoine            #+#    #+#             */
/*   Updated: 2026/12/09 16:27:24 by amoine           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef MAIN_H
# define MAIN_H

# include <unistd.h>
# include <stddef.h>
# include <stdlib.h>
# include <limits.h>

# include "ft_printf.h"
# include "typedef.h"
# include "utils.h"
# include "parsing.h"
# include "algorithms.h"
# include "operations.h"

void	print_benchmark(t_data *data);

#endif
