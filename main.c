/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: matguima <matguima@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/28 11:20:12 by matguima          #+#    #+#             */
/*   Updated: 2026/02/28 19:44:02 by matguima         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "push_swap.h"

int	main(int argc, char **argv)
{
	// t_stack	*a;
	// t_stack	*b;
	//
	//
	//
	if (argc < 2)
		return (1);
	if (argc >= 2)
	{
		if (start_treatment(argv))
			write(1, "success!\n", 9);
	}
	return (0);
}
