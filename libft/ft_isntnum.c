/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isntnum.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: matguima <matguima@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/01 13:38:02 by matguima          #+#    #+#             */
/*   Updated: 2026/03/01 20:45:33 by matguima         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	ft_isntnum(char **matrix)
{
	int		i;
	int		j;
	char	c;

	i = 1;
	while (matrix[i])
	{
		j = 0;
		while (matrix[i][j])
		{
			c = matrix[i][j];
			if (c == '+' || c == '-')
				c = matrix[i][++j];
			if ((c < '0' || c > '9') && c != ' ')
				print_erro(2);
			j++;
		}
		i++;
	}
}
