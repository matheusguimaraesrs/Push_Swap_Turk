/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   move.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: matguima <matguima@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/08 20:18:37 by matguima          #+#    #+#             */
/*   Updated: 2026/03/09 07:33:27 by matguima         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static int	calcule_total(t_stack *stack)
{
	int	a;
	int	b;

	a = stack->cost_a;
	b = stack->cost_b;
	if (a < 0)
		a = -a;
	if (b < 0)
		b = -b;
	if ((stack->cost_a >= 0 && stack->cost_b >= 0)
		|| (stack->cost_a <= 0 && stack->cost_b <= 0))
	{
		if (a > b)
			return (a);
		return (b);
	}
	return (a + b);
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

static void	do_rr_rrr(t_stack **sa, t_stack **sb, int *ca, int *cb)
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

static void	do_remaining(t_stack **sa, t_stack **sb, int ca, int cb)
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
	do_rr_rrr(stack_a, stack_b, &cost_a, &cost_b);
	do_remaining(stack_a, stack_b, cost_a, cost_b);
    pa(stack_a, stack_b);
}
