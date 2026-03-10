/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: matguima <matguima@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/28 11:20:12 by matguima          #+#    #+#             */
/*   Updated: 2026/03/10 16:36:14 by matguima         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char **argv)
{
	int		*numbers;
	int		len;
	t_stack	*a;
	t_stack	*b;

	a = NULL;
	b = NULL;
	len = 0;
	if (argc < 2)
		return (1);
	if (argc >= 2)
	{
		numbers = start_treatments(argv, &len);
		sort_list(&a, &b, numbers, len);
		free_list(&a);
		free_list(&b);
		free(numbers);
	}
	return (0);
}
