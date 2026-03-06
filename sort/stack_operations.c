/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   stack_operations.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: matguima <matguima@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/04 22:17:23 by matguima          #+#    #+#             */
/*   Updated: 2026/03/05 23:04:51 by matguima         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

t_stack	*find_position(t_stack *stack)
{
	int		position;
	t_stack	*tmp;

	if (stack == NULL)
		return (NULL);
	tmp = stack;
	position = 1;
	while (tmp->next)
	{
		tmp->position = position;
		tmp = tmp->next;
	}
	return (tmp);
}

void	find_index(t_stack *stack)
{
	t_stack	*base;
	t_stack	*compare;
	int		count;

	base = stack;
	while (base)
	{
		count = 0;
		compare = stack;
		while (compare)
		{
			if (compare->number < base->number)
				count++;
			compare = compare->next;
		}
		base->index = count;
		base = base->next;
	}
}

void	assign_index(t_stack *stack)
{
	find_index(stack);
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
