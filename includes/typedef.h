/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   typedef.h                                         :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: amoine <amoine@student.42lehavre.fr>      #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/25 07:13:23 by amoine           #+#    #+#              */
/*   Updated: 2026/11/25 13:17:19 by amoine          ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#ifndef TYPEDEF_H
# define TYPEDEF_H

# include "main.h"

typedef struct s_tab_test
{
	int	index;
}	t_tab_test;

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
	int			strategy_flag;
	t_benchmark	bench;
	int			bench_enabled;
	int			checker_mode;
}	t_push_swap;

#endif
