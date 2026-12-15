/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.h                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gtomasin <gtomasin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 09:42:40 by gtomasin          #+#    #+#             */
/*   Updated: 2026/12/15 08:31:10 by gtomasin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef MAIN_H
# define MAIN_H

# include <unistd.h>
# include <stddef.h>
# include <stdlib.h>
# include <limits.h>

# include "../src/utils/ft_printf/ft_printf.h"
# include "typedef.h"
# include "utils.h"
# include "parsing.h"
# include "algorithms.h"
# include "operations.h"

void	print_benchmark(t_data *data);

#endif
