/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   move.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: matguima <matguima@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/08 20:18:37 by matguima          #+#    #+#             */
/*   Updated: 2026/03/11 21:31:02 by matguima         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static int	cost_total(t_stack *stack)
{
	int	cost_a;
	int	cost_b;

	cost_a = stack->cost_a;
	cost_b = stack->cost_b;
	if (cost_a < 0)
		cost_a = -cost_a;
	if (cost_b < 0)
		cost_b = -cost_b;
	if ((stack->cost_a > 0 && stack->cost_b > 0) || (stack->cost_a < 0
			&& stack->cost_b < 0))
	{
		if (cost_a > cost_b)
			return (cost_a);
		return (cost_b);
	}
	return (cost_a + cost_b);
}

static t_stack	*find_cheapest(t_stack *stack_b)
{
	t_stack	*tmp;
	t_stack	*cheapest;
	int		smallest_cost;

	cheapest = stack_b;
	tmp = stack_b->next;
	smallest_cost = cost_total(stack_b);
	while (tmp)
	{
		if (cost_total(tmp) < smallest_cost)
		{
			smallest_cost = cost_total(tmp);
			cheapest = tmp;
		}
		tmp = tmp->next;
	}
	return (cheapest);
}

static void	double_rotate(t_stack **sa, t_stack **sb, int *ca, int *cb)
{
	while (*ca > 0 && *cb > 0)
	{
		rr(sa, sb);
		(*ca)--;
		(*cb)--;
	}
	while (*ca < 0 && *cb < 0)
	{
		rrr(sa, sb);
		(*ca)++;
		(*cb)++;
	}
}

static void	normal_rotate(t_stack **sa, t_stack **sb, int ca, int cb)
{
	while (ca > 0)
	{
		ra(sa);
		ca--;
	}
	while (ca < 0)
	{
		rra(sa);
		ca++;
	}
	while (cb > 0)
	{
		rb(sb);
		cb--;
	}
	while (cb < 0)
	{
		rrb(sb);
		cb++;
	}
}

void	move(t_stack **stack_a, t_stack **stack_b)
{
	t_stack	*cheapest;
	int		cost_a;
	int		cost_b;

	cheapest = find_cheapest(*stack_b);
	cost_a = cheapest->cost_a;
	cost_b = cheapest->cost_b;
	double_rotate(stack_a, stack_b, &cost_a, &cost_b);
	normal_rotate(stack_a, stack_b, cost_a, cost_b);
	pa(stack_a, stack_b);
}
