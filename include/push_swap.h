/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   push_swap.h                                       :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: evanchoq <evanchoq@student.42lehavre.fr>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/06 16:31:43 by evanchoq         #+#    #+#              */
/*   Updated: 2026/11/19 13:07:09 by evanchoq        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

# include "../ft_printf/ft_printf.h"
# include "../libft/libft.h"

typedef enum e_strategy
{
	SIMPLE,
	MEDIUM,
	COMPLEX,
	ADAPTIVE
}	t_strategy;

typedef enum e_operation
{
	OP_SA,
	OP_SB,
	OP_SS,
	OP_PA,
	OP_PB,
	OP_RA,
	OP_RB,
	OP_RR,
	OP_RRA,
	OP_RRB,
	OP_RRR,
	OP_COUNT
}	t_operation;

typedef struct s_benchmark
{
	int	counts[OP_COUNT];
	int	total;
}	t_benchmark;

typedef struct s_push_swap
{
	t_list		*stack_a;
	t_list		*stack_b;
	int			*numbers;
	int			size;
	float		disorder;
	t_strategy	strategy;
	int			strategy_seen;
	t_benchmark	bench;
	int			bench_enabled;
	int			checker_mode;
}	t_push_swap;

void	del(void *content);
int		parse_push_swap(int ac, char **av, int start, t_push_swap *data);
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
int		ft_strcmp(const char *s1, const char *s2);
int		is_sorted(t_list *stack);
void	simple_sort(t_push_swap *data);
int		parse_options(int ac, char **av, t_push_swap *data);
void	choix_algo(t_push_swap *data);
void	medium_sort(t_push_swap *data);
void	complex_sort(t_push_swap *data);
void	sort_numbers(t_push_swap *data, int *tab);
void	copy_numbers(t_push_swap *data, int *tab);
int		find_max(t_push_swap *data);
int		*get_number_str(char *str);
int		parse_one_number(char *entry, t_push_swap *data, int *number);
int		test_args(char *arg);
int		split_args(char *str, t_push_swap *data, int *index, int *tab);
int		count_args(int ac, char **av, int start);
int		test_entry(char *entry);
void	free_split(char **tab);
void	print_benchmark(t_push_swap *data);
int		ft_dprintf(int fd, const char *chaine, ...);
int		parse_checker(char *instruction, t_push_swap *data);
int		test_checker(t_push_swap *data);
void	sort_two(t_push_swap *data);
void	sort_three(t_push_swap *data);
int		find_min(t_push_swap *data);
void	sort_four(t_push_swap *data);
void	sort_five(t_push_swap *data);
void	count_value_algo(t_push_swap *data);
void	sort_six(t_push_swap *data);

#endif
