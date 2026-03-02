/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   is_duplicate.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: matguima <matguima@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/01 18:52:04 by matguima          #+#    #+#             */
/*   Updated: 2026/03/01 20:29:09 by matguima         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void    is_duplicate(int *numbers, int len)
{
    int i;
    int j;
    int position_1;
    int position_2;

    i = 0;
    while (i < len)
    {
        j = 0;
        while (j < len)
        {
            position_1 = numbers[i];
            position_2 = numbers[j];
            if (position_1 == position_2 && i != j)
            {
                free(numbers);
                print_erro(2);
            }
            j++;
        }
        i++;
    }
}
