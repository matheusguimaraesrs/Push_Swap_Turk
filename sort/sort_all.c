/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_all.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: matguima <matguima@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/05 22:45:59 by matguima          #+#    #+#             */
/*   Updated: 2026/03/06 07:12:15 by matguima         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static void	send_to_b(t_stack **stack_a, t_stack **stack_b)
{
    int len;
    
    len = node_len(*stack_a);
	while (len-- > 3)
		pb(stack_a, stack_b);
}

void	sort_all(t_stack **stack_a, t_stack **stack_b)
{
	t_stack *tmp_a = *stack_a;
	t_stack *tmp_b = *stack_b;
	printf(">>> STACK A <<<\n");
	fflush(stdout);
	while (tmp_a)
	{
		printf("%d ", tmp_a->number);
		tmp_a = tmp_a->next;
	}
	printf("\n");
	fflush(stdout);
	if (tmp_b == NULL)
		printf("stack_b vazia!\n");
	else
		printf("stack_b não está vazia: %d\n", (*stack_b)->number);
	fflush(stdout);
	
	send_to_b(stack_a, stack_b);
	
	printf(">>> STACK B <<<\n");
	fflush(stdout);
	tmp_b = *stack_b;
	while (tmp_b)
	{
		printf("%d ", tmp_b->number);		
		tmp_b = tmp_b->next;
	}
	printf("\n");
	fflush(stdout);
	sort_3(stack_a);
}
