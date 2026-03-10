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

static void	locate_min_rank(t_stack *stack, int *min_pos, int *min_idx)
{
	t_stack	*tmp;

	tmp = stack;
	*min_pos = INT_MAX;
	*min_idx = 0;
	while (tmp)
	{
		if (tmp->ranking < *min_pos)
		{
			*min_pos = tmp->ranking;
			*min_idx = tmp->index;
		}
		tmp = tmp->next;
	}
}

static void	rotate_to_min(t_stack **stack_a, int min_pos, int min_idx, int len)
{
	if (min_idx <= len / 2)
	{
		while ((*stack_a)->ranking != min_pos)
			ra(stack_a);
	}
	else
	{
		while ((*stack_a)->ranking != min_pos)
			rra(stack_a);
	}
}

void	find_minor_a(t_stack **stack_a)
{
	int	min_pos;
	int	min_idx;
	int	len;

	locate_min_rank(*stack_a, &min_pos, &min_idx);
	len = node_len(*stack_a);
	rotate_to_min(stack_a, min_pos, min_idx, len);
}
