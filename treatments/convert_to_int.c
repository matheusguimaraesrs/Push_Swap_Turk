/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   convert_to_int.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: matguima <matguima@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/01 17:58:34 by matguima          #+#    #+#             */
/*   Updated: 2026/03/02 20:39:52 by matguima         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int *convert_to_int(char **list_str, int len)
{
    int     i;
    long    long_num;
    int     *numbers;
    
    numbers = (int *)malloc((len) * sizeof(int));
    if (!numbers)
        return (NULL);
    i = 0;
    while (i < len)
    {
        long_num = ft_atol(list_str[i]);
        if (!(long_num >= INT_MIN && long_num <= INT_MAX))
        {
            free_matrixstr(list_str);
            free(numbers);
            return (NULL);
        }
        numbers[i] = (int)long_num;
        i++;
    }
    free_matrixstr(list_str);
    return (numbers);
}
