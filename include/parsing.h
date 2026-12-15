/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   parsing.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gtomasin <gtomasin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 10:49:47 by gtomasin          #+#    #+#             */
/*   Updated: 2026/12/15 08:43:52 by gtomasin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PARSING_H
# define PARSING_H
# include "main.h"

//PARSING.C
int	parsing(int nb_args, char **args, t_data *data);

//COUNT.C
int	test_argument(char *argument);
int	count_values(int nb_args, char **args, int start);
int	parse_one_arg(char *arg, t_data *data, int *number);
int	test_args(char *argument);

//FLAGS.C
int	flags(int nb_args, char **args, t_data *data);

//SPLIT.C
int	split_args(char *str, t_data *data, int *index, int *tab);

#endif
