/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_3.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: matguima <matguima@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/05 09:46:28 by matguima          #+#    #+#             */
/*   Updated: 2026/03/05 12:45:21 by matguima         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void    sort_3(t_stack **stack)
{
	int	index_0;
	int	index_1;
	int	index_2;

	index_0 = (*stack)->index;
	index_1 = (*stack)->next->index;
	index_2 = (*stack)->next->next->index;
	
	if (index_0 > index_1 && index_0 < index_2)
		sa(stack);
}
