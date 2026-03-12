/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   calculate_cost.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: matguima <matguima@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/08 20:45:33 by matguima          #+#    #+#             */
/*   Updated: 2026/03/11 20:02:41 by matguima         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static int	get_index_of_target(t_stack *stack, int target)
{
	t_stack	*tmp;

	tmp = stack;
	while (tmp)
	{
		if (tmp->ranking == target)
			return (tmp->index);
		tmp = tmp->next;
	}
	return (-1);
}

void	calculate_cost(t_stack **stack_a, t_stack **stack_b)
{
	t_stack	*tmp_b;
	int		len_a;
	int		len_b;
	int		idx_target;

	len_a = node_len(*stack_a);
	len_b = node_len(*stack_b);
	tmp_b = *stack_b;
	while (tmp_b)
	{
		idx_target = get_index_of_target(*stack_a, tmp_b->target);
		if (idx_target <= len_a / 2)
			tmp_b->cost_a = idx_target;
		else
			tmp_b->cost_a = idx_target - len_a;
		if (tmp_b->index <= len_b / 2)
			tmp_b->cost_b = tmp_b->index;
		else
			tmp_b->cost_b = tmp_b->index - len_b;
		tmp_b = tmp_b->next;
	}
}
