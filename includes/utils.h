/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amoine <amoine@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/26 12:51:57 by amoine            #+#    #+#             */
/*   Updated: 2026/11/26 12:58:45 by amoine           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef UTILS_H
# define UTILS_H

# include "main.h"

long	atol_ps(const char *str, int *error);

/*CLEAN*/
void	free_tab(char **tab);
void	del(void *content);
void	keep_content(void *content);
void	clean_push_swap(t_push_swap *data);
int		clean_parse(t_push_swap *data, int *nb);

#endif
