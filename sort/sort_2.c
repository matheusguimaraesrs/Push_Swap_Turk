/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   sort_2.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: matguima <matguima@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/05 09:11:55 by matguima          #+#    #+#             */
/*   Updated: 2026/03/05 09:45:26 by matguima         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void    sort_2(int *numbers)
{
    int tmp;
    
    if (numbers != NULL && numbers[0] > numbers[1])
    {
        tmp = numbers[0];
        numbers[0] = numbers[1];
        numbers[1] = tmp;
        write(1, "sa\n", 3);
        free(numbers);
        exit(1);
    }
}
