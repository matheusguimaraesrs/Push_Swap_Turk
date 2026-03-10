/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   node_len.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: matguima <matguima@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/10 16:54:17 by matguima          #+#    #+#             */
/*   Updated: 2026/03/10 16:54:39 by matguima         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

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
