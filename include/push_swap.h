/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   push_swap.h                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: username <username@student.42tokyo.jp>    #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/06 16:31:43 by username         #+#    #+#              */
/*   Updated: 2026/11/10 04:01:53 by username        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "../ft_printf/ft_printf.h"
# include "../libft/libft.h"

typedef struct s_push_swap
{
	t_list		*stack_a;
	t_list		*stack_b;
	int			*numbers;
	int			size;
	float		disorder;
	t_strategy	strategy;
	int			bench;
}	t_push_swap;

typedef enum e_strategy
{
	SIMPLE,
	MEDIUM,
	COMPLEX,
	ADAPTIVE
}	t_strategy;

void	del(void *content);
int		parse_push_swap(int ac, char **av, t_push_swap *data);
void	sa(t_push_swap *data);
void	sb(t_push_swap *data);
void	ss(t_push_swap *data);
void	pa(t_push_swap *data);
void	pb(t_push_swap *data);
void	rb(t_push_swap *data);
void	ra(t_push_swap *data);
void	rr(t_push_swap *data);
void	rrr(t_push_swap *data);
void	rra(t_push_swap *data);
void	rrb(t_push_swap *data);
long	ft_atol_parsing(const char *str, int *error);
void	keep_content(void *content);
int		has_duplicate(t_list *stack, int number);
int		clean_parse(t_push_swap *data, int *nb);
void	clean_push_swap(t_push_swap *data);
float	compute_disorder(int *numbers, int size);

#endif
