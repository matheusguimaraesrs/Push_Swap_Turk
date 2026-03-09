/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   calculate_cost.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: matguima <matguima@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/08 20:45:33 by matguima          #+#    #+#             */
/*   Updated: 2026/03/08 20:05:00 by matguima         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static int	get_position(t_stack *stack, int target)
{
	int		position;
	t_stack	*tmp;

	position = 0;
	tmp = stack;
	while (tmp)
	{
		if (tmp->number == target)
			return (position);
		position++;
		tmp = tmp->next;
	}
	return (-1);
}

static int	minor_cost(int position, int len)
{
	int	forward;
	int	backward;

	forward = position;
	backward = len - position;
	if (forward < backward)
		return (forward);
	return (backward);
}

void	calculate_cost(t_stack **stack_a, t_stack **stack_b)
{
	t_stack	*tmp_b;
	int		len_a;
	int		len_b;
	int		target_position_a;
	int		number_position_b;

	len_a = node_len(*stack_a);
	len_b = node_len(*stack_b);
	tmp_b = *stack_b;
	while (tmp_b)
	{
		target_position_a = get_position(*stack_a, tmp_b->target);
		number_position_b = get_position(*stack_b, tmp_b->number);
		tmp_b->cost_a = minor_cost(target_position_a, len_a);
		tmp_b->cost_b = minor_cost(number_position_b, len_b);
		tmp_b = tmp_b->next;
	}
}
