/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_3.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: matguima <matguima@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/05 09:46:28 by matguima          #+#    #+#             */
/*   Updated: 2026/03/08 21:29:39 by matguima         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static void	a_bigger(t_stack **stack, int b, int c)
{
	if (b < c)
		ra(stack);
	else
	{
		ra(stack);
		sa(stack);
	}
}

static void	b_bigger(t_stack **stack, int a, int c)
{
	rra(stack);
	if (a < c)
		sa(stack);
}

static void	c_bigger(t_stack **stack, int a, int b)
{
	if (a > b)
		sa(stack);
	else
		rra(stack);
}

void	sort_3(t_stack **stack)
{
	int	a;
	int	b;
	int	c;

	a = (*stack)->number;
	b = (*stack)->next->number;
	c = (*stack)->next->next->number;
	if (a > b && a > c)
		a_bigger(stack, b, c);
	else if (b > a && b > c)
		b_bigger(stack, a, c);
	else if (c > a && c > b)
		c_bigger(stack, a, b);
}
