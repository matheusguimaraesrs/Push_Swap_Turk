/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   swap.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: matguima <matguima@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/05 10:04:52 by matguima          #+#    #+#             */
/*   Updated: 2026/03/05 12:41:51 by matguima         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	sa(t_stack **stack)
{
	int	tmp;

	if (!stack || !*stack || !(*stack)->next)
		return ;
	tmp = (*stack)->number;
	(*stack)->number = (*stack)->next->number;
	(*stack)->next->number = tmp;
	write(1, "sa\n", 3);
}

void	sb(t_stack **stack)
{
	int	tmp;

	if (!stack || !*stack || !(*stack)->next)
		return ;
	tmp = (*stack)->number;
	(*stack)->number = (*stack)->next->number;
	(*stack)->next->number = tmp;
	write(1, "sb\n", 3);
}

void	ss(t_stack **stack_a, t_stack **stack_b)
{
	int tmp_a;
	int tmp_b;

	if (!(stack_a || stack_b) || !((*stack_a)->next || (*stack_b)->next))
		return ;
	tmp_a = (*stack_a)->number;	
	tmp_b = (*stack_b)->number;
	(*stack_a)->number = (*stack_a)->next->number;
	(*stack_b)->number = (*stack_b)->next->number;
	(*stack_a)->next->number = tmp_a;
	(*stack_b)->next->number = tmp_b;
		write(1, "ss\n", 3);
}
