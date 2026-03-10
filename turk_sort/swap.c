/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: matguima <matguima@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/05 10:04:52 by matguima          #+#    #+#             */
/*   Updated: 2026/03/09 17:59:26 by matguima         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static void	swap(t_stack **stack)
{
	int	tmp;

	tmp = (*stack)->number;
	(*stack)->number = (*stack)->next->number;
	(*stack)->next->number = tmp;
	tmp = (*stack)->ranking;
	(*stack)->ranking = (*stack)->next->ranking;
	(*stack)->next->ranking = tmp;
}

void	sa(t_stack **stack)
{
	if (!stack || !*stack || !(*stack)->next)
		return ;
	swap(stack);
	write(1, "sa\n", 3);
}

void	sb(t_stack **stack)
{
	if (!stack || !*stack || !(*stack)->next)
		return ;
	swap(stack);
	write(1, "sb\n", 3);
}

void	ss(t_stack **stack_a, t_stack **stack_b)
{
	if (!(stack_a || stack_b) || !((*stack_a)->next || (*stack_b)->next))
		return ;
	swap(stack_a);
	swap(stack_b);
	write(1, "ss\n", 3);
}
