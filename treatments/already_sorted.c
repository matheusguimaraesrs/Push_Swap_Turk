/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   already_sorted.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: matguima <matguima@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/02 20:42:17 by matguima          #+#    #+#             */
/*   Updated: 2026/03/02 21:58:36 by matguima         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

bool	already_sorted(int *numbers, int len)
{
    int	i;
	int position1;
	int position2;

	i = 0;
	while (i < len - 1)
	{
		position1 = numbers[i];
		position2 = numbers[i + 1];
		if ((position1 > position2) && (i < len))
			return false;
		i++;	
	}
	free(numbers);
	return true;
}
