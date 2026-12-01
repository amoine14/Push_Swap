/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   typedef.h                                         :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: amoine <amoine@student.42lehavre.fr>      #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/12/01 10:13:50 by amoine           #+#    #+#              */
/*   Updated: 2026/12/01 11:53:18 by amoine          ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#ifndef TYPEDEF_H
# define TYPEDEF_H

typedef struct s_list
{
	int				*content;
	struct s_list	*next;
}	t_list;

typedef enum e_strategy
{
	ADAPTIVE,
	SIMPLE,
	MEDIUM,
	COMPLEX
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

typedef struct s_data
{
	t_list		stack_a;
	t_list		stack_b;
	int			*numbers;
	int			tab_size;
	float		disorder;
	t_benchmark	bench;
	int			bench_enabled;
	t_strategy	strategy;
	int			strategy_forced;
}	t_data;

#endif
