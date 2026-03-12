/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   find_minor_a.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: matguima <matguima@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/04 22:17:23 by matguima          #+#    #+#             */
/*   Updated: 2026/03/10 16:59:14 by matguima         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static void	locate_min_rank(t_stack *stack, int *ranking, int *index)
{
	t_stack	*tmp;

	tmp = stack;
	*ranking = INT_MAX;
	*index = 0;
	while (tmp)
	{
		if (tmp->ranking < *ranking)
		{
			*ranking = tmp->ranking;
			*index = tmp->index;
		}
		tmp = tmp->next;
	}
}

static void	organize(t_stack **stack_a, int ranking, int index, int len)
{
	if (index <= len / 2)
	{
		while ((*stack_a)->ranking != ranking)
			ra(stack_a);
	}
	else
	{
		while ((*stack_a)->ranking != ranking)
			rra(stack_a);
	}
}

void	finalize_stack_a(t_stack **stack_a)
{
	int	ranking;
	int	index;
	int	len;

	locate_min_rank(*stack_a, &ranking, &index);
	len = node_len(*stack_a);
	organize(stack_a, ranking, index, len);
}
