/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_list.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: matguima <matguima@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/03 16:48:15 by matguima          #+#    #+#             */
/*   Updated: 2026/03/05 22:55:02 by matguima         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static void	create_stack_a(t_stack **a, int *numbers, int len)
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
		new_node->position = i;
		if (*a == NULL)
			*a = new_node;
		else
		{
			last = *a;
			while (last->next)
				last = last->next;
			last->next = new_node;
			new_node->previous = last;
		}
		i++;
	}
}

void	sort_list(t_stack **a, t_stack **b, int *numbers, int len)
{
	create_stack_a(a, numbers, len);
	assign_index(*a);
	if (len == 3)
		sort_3(a);
	else
		sort_all(a, b);
}
