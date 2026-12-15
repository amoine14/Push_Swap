/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   typedef.h                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: gtomasin <gtomasin@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/01 10:13:50 by gtomasin          #+#    #+#             */
/*   Updated: 2026/12/15 08:43:42 by gtomasin         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef TYPEDEF_H
# define TYPEDEF_H

typedef struct s_list
{
	void			*content;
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
	t_list		*stack_a;
	t_list		*stack_b;
	int			*numbers;
	int			tab_size;
	float		disorder;
	t_benchmark	bench;
	int			bench_enabled;
	t_strategy	strategy;
	int			strategy_forced;
	int			checker_mode;
}	t_data;

#endif
