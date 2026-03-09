/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   move.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: matguima <matguima@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/08 20:18:37 by matguima          #+#    #+#             */
/*   Updated: 2026/03/08 21:37:23 by matguima         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static int	calcule_total(t_stack *stack)
{
	int	total_cost;

	total_cost = stack->cost_a + stack->cost_b;
	return (total_cost);
}

static t_stack	*find_cheapest(t_stack *stack_b)
{
	t_stack	*cheapest;
	t_stack	*tmp;
	int		min_cost;

	cheapest = stack_b;
	min_cost = calcule_total(stack_b);
	tmp = stack_b->next;
	while (tmp)
	{
		if (calcule_total(tmp) < min_cost)
		{
			min_cost = calcule_total(tmp);
			cheapest = tmp;
		}
		tmp = tmp->next;
	}
	return (cheapest);
}

static void	rotate_stack_a(t_stack **stack_a, t_stack *cheapest)
{
	int	i;
	int	len_a;

	len_a = node_len(*stack_a);
	i = cheapest->cost_a;
	if (i > len_a / 2)
	{
		while (i++ < len_a)
			rra(stack_a);
	}
	else
	{
		while (i-- > 0)
			ra(stack_a);
	}
}

static void	rotate_stack_b(t_stack **stack_b, t_stack *cheapest)
{
	int	i;
	int	len_b;

	len_b = node_len(*stack_b);
	i = cheapest->cost_b;
	if (i > len_b / 2)
	{
		while (i++ < len_b)
			rrb(stack_b);
	}
	else
	{
		while (i-- > 0)
			rb(stack_b);
	}
}

void	move(t_stack **stack_a, t_stack **stack_b)
{
	t_stack	*cheapest;

    cheapest = find_cheapest(*stack_b);
    rotate_stack_a(stack_a, cheapest);
    rotate_stack_b(stack_b, cheapest);
    pa(stack_a, stack_b);
}
