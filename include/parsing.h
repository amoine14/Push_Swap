/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amoine <amoine@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 10:49:47 by amoine            #+#    #+#             */
/*   Updated: 2026/12/01 13:26:46 by amoine           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PARSING_H
# define PARSING_H

# include "main.h"

//PARSING.C
int	parsing(int nb_args, char **args, t_data *data);

//COUNT.C
int	count_values(int nb_args, char **args);

//FLAGS.C
int	flags(int nb_args, char **args, t_data *data);

#endif
