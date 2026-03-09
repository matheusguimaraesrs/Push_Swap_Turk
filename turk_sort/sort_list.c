/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_list.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: matguima <matguima@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/03 16:48:15 by matguima          #+#    #+#             */
/*   Updated: 2026/03/09 18:43:22 by matguima         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"


static void	send_to_a(t_stack **stack_a, t_stack **stack_b)
{
	while (*stack_b)
	{
		find_index(stack_a);
		find_index(stack_b);
		find_target(stack_a, stack_b);
		calculate_cost(stack_a, stack_b);
		move(stack_a, stack_b);
	}
	find_index(stack_a);
	find_minor_a(stack_a);
}

static void	send_to_b(t_stack **stack_a, t_stack **stack_b)
{
	int	len;
	int	pushed;
	int	median;

	len = node_len(*stack_a);
	median = len / 2;
	pushed = 0;
	while (pushed < median && node_len(*stack_a) > 3)
	{
		if ((*stack_a)->ranking < median)
		{
			pb(stack_a, stack_b);
			pushed++;
		}
		else
			ra(stack_a);
	}
	while (node_len(*stack_a) > 3)
		pb(stack_a, stack_b);
}

static void	create_stack_a(t_stack **stack_a, int *numbers, int len)
{
	int		i;
	t_stack	*new_node;
	t_stack	*last;

	i = 0;
	while (i < len)
	{
		new_node = instance_node(numbers[i]);
		if (!new_node)
			return ;
		if (*stack_a == NULL)
			*stack_a = new_node;
		else
		{
			last = *stack_a;
			while (last->next)
				last = last->next;
			last->next = new_node;
		new_node->previous = last;
		}
		i++;
	}
}

void	sort_list(t_stack **stack_a, t_stack **stack_b, int *numbers, int len)
{
	create_stack_a(stack_a, numbers, len);
	if (len == 2)
		sort_3(stack_a);
	else
	{
		find_position(stack_a);
		send_to_b(stack_a, stack_b);
		sort_3(stack_a);
		send_to_a(stack_a, stack_b);
	}
}

