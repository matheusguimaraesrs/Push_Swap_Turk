/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_operations.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: matguima <matguima@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/04 22:17:23 by matguima          #+#    #+#             */
/*   Updated: 2026/03/09 18:00:18 by matguima         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	find_position(t_stack **stack)
{
    t_stack	*base;
    t_stack	*compare;
    int		count;

    base = *stack;
    while (base)
    {
        count = 0;
        compare = *stack;
        while (compare)
        {
            if (compare->number < base->number)
                count++;
            compare = compare->next;
        }
        base->ranking = count;
        base = base->next;
    }
}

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
	int		target_pos;
	int		min_pos;

	tmp_b = *stack_b;
	while (tmp_b)
	{
		tmp_a = *stack_a;
		target_pos = INT_MAX;
		min_pos = INT_MAX;
		while (tmp_a)
		{
			if (tmp_a->ranking > tmp_b->ranking
				&& tmp_a->ranking < target_pos)
				target_pos = tmp_a->ranking;
			if (tmp_a->ranking < min_pos)
				min_pos = tmp_a->ranking;
			tmp_a = tmp_a->next;
		}
		if (target_pos == INT_MAX)
			tmp_b->target = min_pos;
		else
			tmp_b->target = target_pos;
		tmp_b = tmp_b->next;
	}
}

void	find_minor_a(t_stack **stack_a)
{
	t_stack	*tmp;
	int		min_pos;
	int		min_idx;
	int		len;

	tmp = *stack_a;
	min_pos = INT_MAX;
	min_idx = 0;
	len = node_len(*stack_a);
	while (tmp)
	{
		if (tmp->ranking < min_pos)
		{
			min_pos = tmp->ranking;
			min_idx = tmp->index;
		}
		tmp = tmp->next;
	}
	if (min_idx <= len / 2)
	{
		while ((*stack_a)->ranking != min_pos)
			ra(stack_a);
	}
	else
	{
		while ((*stack_a)->ranking != min_pos)
			rra(stack_a);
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
