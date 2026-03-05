/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   rotate.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: matguima <matguima@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/05 12:35:55 by matguima          #+#    #+#             */
/*   Updated: 2026/03/05 13:18:17 by matguima         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void    ra(t_stack **stack)
{
	t_stack *first;
	t_stack *last;

	if (!stack || !*stack || !(*stack)->next)
		return ;
	first = *stack; //Guarda o primeiro nó
	*stack = first->next; //O segundo nó vira o topo da pilha
	last = find_last(*stack); //Acha o ultimo nó
	last->next = first; //O primeiro nó vira o último nó
	first->previous = last; //O primeiro nó, que agora é último, aponta previuos para o último nó, que agora é o penultimo
	first->next = NULL; //O primeiro nó, que agora é o ultimo, aponta next para NULL
	write(1, "ra\n", 3);
}
void    rb(t_stack **stack)
{
	t_stack *first;
	t_stack *last;

	if (!stack || !*stack || !(*stack)->next)
		return ;
	first = *stack;
	*stack = first->next;
	last = find_last(*stack);
	last->next = first; 
	first->previous = last; 
	first->next = NULL; 
	write(1, "rb\n", 3);
}

void    rr(t_stack **stack_a, t_stack **stack_b)
{
	t_stack *first_a;
	t_stack *last_a;
	t_stack *first_b;
	t_stack *last_b;

	if (!stack_a || !*stack_a || !(*stack_a)->next)
		return ;
	if (!stack_b || !*stack_b || !(*stack_b)->next)
		return ;	
	first_a = *stack_a;
	*stack_a = first_a->next;
	last_a = find_last(*stack_a);
	last_a->next = first_a;
	first_a->previous = last_a;
	first_a->next = NULL;
	first_b = *stack_b;
	*stack_b = first_b->next;
	last_b = find_last(*stack_b);
	last_b->next = first_b;
	first_b->previous = last_b;
	first_b->next = NULL;
	write(1, "rr\n", 3);
}
