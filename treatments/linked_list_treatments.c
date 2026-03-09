/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   linked_list_treatments.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: matguima <matguima@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/03 19:15:35 by matguima          #+#    #+#             */
/*   Updated: 2026/03/05 12:56:24 by matguima         ###   ########.fr       */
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

t_stack	*instance_node(int number)
{
	t_stack	*node;

	node = (t_stack *)malloc(sizeof(t_stack));
	if (!node)
		return (NULL);
	node->number = number;
	node->index = 0;
	node->position = 0;
	node->target = 0;
	node->cost_a = 0;
	node->cost_b = 0;
	node->next = NULL;
	node->previous = NULL;
	return (node);
}

t_stack *find_last(t_stack *stack)
{
    t_stack *last;
    if (!stack)
        return (NULL);
		    
    last = stack;
    while (last->next)
        last = last->next;
    return (last);
}