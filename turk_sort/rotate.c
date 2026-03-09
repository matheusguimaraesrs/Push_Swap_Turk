/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: matguima <matguima@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/05 12:35:55 by matguima          #+#    #+#             */
/*   Updated: 2026/03/05 20:50:24 by matguima         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static void	rotate(t_stack **stack)
{
	t_stack *first;
	t_stack *last;
	
	first = *stack; //Guarda o primeiro nó
	*stack = first->next; //O segundo nó vira o topo da pilha
	last = find_last(*stack); //Acha o ultimo nó
	last->next = first; //O primeiro nó vira o último nó
	first->previous = last; //O primeiro nó, que agora é último, aponta previuos para o último nó, que agora é o penultimo
	first->next = NULL; //O primeiro nó, que agora é o ultimo, aponta next para NULL
}

void    ra(t_stack **stack)
{
	if (!stack || !*stack || !(*stack)->next)
		return ;
	rotate(stack);
	write(1, "ra\n", 3);
}
void    rb(t_stack **stack)
{
	if (!stack || !*stack || !(*stack)->next)
		return ;
	rotate(stack);
	write(1, "rb\n", 3);
}

void    rr(t_stack **stack_a, t_stack **stack_b)
{
	if (!stack_a || !*stack_a || !(*stack_a)->next)
		return ;
	if (!stack_b || !*stack_b || !(*stack_b)->next)
		return ;	
	rotate(stack_a);
	rotate(stack_b);
	write(1, "rr\n", 3);
}
