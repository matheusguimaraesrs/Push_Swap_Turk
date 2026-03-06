/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_all.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: matguima <matguima@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/05 22:45:59 by matguima          #+#    #+#             */
/*   Updated: 2026/03/06 20:36:31 by matguima         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static void	send_to_a(t_stack **stack_a, t_stack **stack_b)
{

}

static void	send_to_b(t_stack **stack_a, t_stack **stack_b)
{
	int	len;

	len = node_len(*stack_a);
	while (len > 3)
	{
		pb(stack_a, stack_b);
		len--;
	}
}

void	sort_all(t_stack **stack_a, t_stack **stack_b)
{
	t_stack	*tmp_a;
	t_stack	*tmp_b;

	tmp_a = *stack_a;
	tmp_b = *stack_b;

	send_to_b(stack_a, stack_b);
	sort_3(stack_a);
	send_to_a(stack_a, stack_b);
}
