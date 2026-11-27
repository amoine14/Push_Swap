/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   algorithms.h                                      :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: evanchoq <evanchoq@student.42lehavre.fr>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/25 06:59:05 by evanchoq         #+#    #+#              */
/*   Updated: 2026/11/27 11:20:48 by evanchoq        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#ifndef ALGORITHMS_H
# define ALGORITHMS_H

# include "typedef.h"

int		get_pos(t_list *stack, int target);
int		get_limit(int curr, int res_size, int total_size);
void	init_sorted_tab(t_push_swap *data, int *tab);
void	sort_int_tab(int *tab, int size);
void	size_chunck(int nb_ac, int *res_size, int *nb_chunck);
void	medium_sort(t_push_swap *data);
void	simple_sort(t_push_swap *data);

#endif
