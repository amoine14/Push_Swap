/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: amoine <amoine@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 10:43:47 by amoine            #+#    #+#             */
/*   Updated: 2026/12/09 16:27:28 by amoine           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef UTILS_H
# define UTILS_H

# include "main.h"

float	disorder(int *numbers, int tab_size);
void	ft_bzero(void *s, size_t n);
int		ft_strcmp(const char *s1, const char *s2);
int		ft_isdigit(int c);

//PARSING_UTILS.C
int		has_duplicate(t_list *stack, int number);
long	ft_atol_parsing(const char *str, int *error);

//STACK_UTILS.C
int	find_max_position(t_list *stack);
int	find_min_position(t_list *stack);
int	is_sorted(t_list *stack);

//CLEAN.C
int		clean_parse(t_data *data, int *nb);
void	clean_push_swap(t_data *data);
void	keep_content(void *content);
void	del(void *content);
void	free_split(char **tab);

//LISTS
void	ft_lstadd_back(t_list **lst, t_list *new);
void	ft_lstadd_front(t_list **lst, t_list *new);
void	ft_lstclear(t_list **lst, void (*del)(void *));
t_list	*ft_lstnew(void *content);
int		ft_lstsize(t_list *lst);

//SPLIT.C
char	**ft_split(char const *s, char c);

#endif
