/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   push.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: matguima <matguima@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/05 09:59:08 by matguima          #+#    #+#             */
/*   Updated: 2026/03/05 11:28:56 by matguima         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	pa(t_stack **stack_a, t_stack **stack_b)
{
	t_stack *tmp; 
    
	if (!stack_b || !*stack_b)
		return ;
	tmp = *stack_b; //guarda o endereço de memória do elemento no topo de *B
    *stack_b = tmp->next; //O topo de *B torna-se *B->next (o próximo elemento)
    tmp->next = *stack_a; //O next de tmp aponta para o topo de *A
    if (*stack_a)
        (*stack_a)->previous = tmp; //Se *A já exitir, previso avisar que há um novo elemento no topo de A, sendo ele: *tmp
    *stack_a = tmp; //Atualizo a pilha *A com o novo elemento no topo
    (*stack_a)->previous = NULL; //Aviso que não existe nada acima de *A
	write(1, "pa\n", 3);
}
void    pb(t_stack **stack_a, t_stack **stack_b)
{
    t_stack *tmp;
    
    if (!stack_a || !*stack_a)
        return ;
    tmp = *stack_a;
    *stack_a = tmp->next;
    tmp->next = *stack_b;
    if (*stack_b)
        (*stack_b)->previous = tmp;
    *stack_b = tmp;
    (*stack_b)->previous = NULL;  
    write(1, "pb\n", 3);
}
