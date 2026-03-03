/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: matguima <matguima@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/28 11:20:12 by matguima          #+#    #+#             */
/*   Updated: 2026/03/02 22:28:29 by matguima         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char **argv)
{
	// t_stack	*a;
	// t_stack	*b;
	int	*numbers;
	int	len = 0;
	
	if (argc < 2)
		return (1);
	if (argc >= 2)
	{
		numbers = start_treatments(argv);
		
		while (numbers[len])
			len++;
		len--;
		for (int i = 0; i < len; i++)
			printf("%d ", numbers[i]);
		free(numbers);
	}
	return (0);
}
