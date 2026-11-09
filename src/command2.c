/* ************************************************************************** */
/*                                                                            */
/*                                                       :::      ::::::::    */
/*   command2.c                                        :+:      :+:    :+:    */
/*                                                   +:+ +:+         +:+      */
/*   By: evanchoq <evanchoq@student.42lehavre.fr>  #+#  +:+       +#+         */
/*                                               +#+#+#+#+#+   +#+            */
/*   Created: 2026/11/06 17:10:51 by evanchoq         #+#    #+#              */
/*   Updated: 2026/11/09 10:14:40 by evanchoq        ###   ########.fr        */
/*                                                                            */
/* ************************************************************************** */

#include "../include/push_swap.h"
#include "../ft_printf/ft_printf.h"

// Fonction temporaire

void	print_stack(t_list *stack_a, t_list *stack_b)
{
	for (int i = 0; stack_a != NULL; i++)
	{
		ft_printf("%d\n", *(int *) stack_a->content);
		stack_a = stack_a->next;
	}
	for (int i = 0; stack_b; i++)
	{
		ft_printf("%d\n", *(int *) stack_b->content);
		stack_b = stack_b->next;
	}
}

void	pb(t_push_swap *data)
{
	void	*content_a;
	t_list	*tmp;

	tmp = data->pile_a;
	data->pile_a = data->pile_a->next;
	if (ft_lstsize(data->pile_a) < 1)
		return ;
	content_a = data->pile_a->content;
	ft_lstadd_front(&data->pile_b, ft_lstnew(content_a));
	ft_lstdelone(tmp, del);
}

void	parse_push_swap(char **av)
{
	int			i;
	int			*nb;
	t_push_swap	data;

	i = 1;
	data.pile_a = NULL;
	data.pile_b = NULL;
	while (av[i])
	{
		nb = malloc(sizeof(int));
		*nb = ft_atoi(av[i]);
		ft_lstadd_back(&data.pile_a, ft_lstnew(nb));
		i++;
	}
	print_stack(data.pile_a, data.pile_b);
}
