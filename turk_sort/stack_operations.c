/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_operations.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: matguima <matguima@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/04 22:17:23 by matguima          #+#    #+#             */
/*   Updated: 2026/03/08 19:36:57 by matguima         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	find_index(t_stack **stack)
{
	t_stack	*tmp;
	int		i;
	
	tmp = *stack;
	i = 0;
	while (tmp)
	{
		tmp->index = i;
		i++;
		tmp = tmp->next;	
	}
}

void	find_target(t_stack **stack_a, t_stack **stack_b)
{
	t_stack	*tmp_b;
    t_stack	*tmp_a;
    int		target;
	int		minor_a;

	tmp_b = *stack_b;
	while (tmp_b)
	{
		tmp_a = *stack_a;
		target = INT_MAX;
		minor_a = INT_MAX;
		while (tmp_a)
		{
			if (tmp_a->number > tmp_b->number && tmp_a->number < target)
				target = tmp_a->number;
			if (tmp_a->number < minor_a)
				minor_a = tmp_a->number;
			tmp_a = tmp_a->next;
		}
		if (target == INT_MAX)
			tmp_b->target = minor_a;
		else
			tmp_b->target = target;
		tmp_b = tmp_b->next;		
	}
}

int	node_len(t_stack *stack)
{
	int		len;
	t_stack	*tmp;

	if (!stack)
		return (0);
	len = 1;
	tmp = stack;
	while (tmp->next)
	{
		tmp = tmp->next;
		len++;
	}
	return (len);
}
