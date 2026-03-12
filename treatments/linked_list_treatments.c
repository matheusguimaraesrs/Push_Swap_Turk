/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   linked_list_treatments.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: matguima <matguima@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/03 19:15:35 by matguima          #+#    #+#             */
/*   Updated: 2026/03/11 07:19:34 by matguima         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	free_list(t_stack **lst)
{
	t_stack	*tmp;

	if (!lst || !*lst)
		return ;
	while (*lst)
	{
		tmp = (*lst)->next;
		free(*lst);
		*lst = tmp;
	}
	*lst = NULL;
}

t_stack	*find_last(t_stack *stack)
{
	t_stack	*last;

	if (!stack)
		return (NULL);
	last = stack;
	while (last->next)
		last = last->next;
	return (last);
}

void	find_ranking(t_stack **stack)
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
			if (base->number > compare->number)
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
	int		smallest_target;
	int		smallest;

	tmp_b = *stack_b;
	while (tmp_b)
	{
		tmp_a = *stack_a;
		smallest_target = INT_MAX;
		smallest = INT_MAX;
		while (tmp_a)
		{
			if (tmp_a->ranking > tmp_b->ranking && tmp_a->ranking < smallest_target)
				smallest_target = tmp_a->ranking;
			if (tmp_a->ranking < smallest)
				smallest = tmp_a->ranking;
			tmp_a = tmp_a->next;
		}
		if (smallest_target == INT_MAX)
			tmp_b->target = smallest;
		else
			tmp_b->target = smallest_target;
		tmp_b = tmp_b->next;
	}
}
