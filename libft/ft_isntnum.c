/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isntnum.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: matguima <matguima@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/01 13:38:02 by matguima          #+#    #+#             */
/*   Updated: 2026/03/02 19:40:17 by matguima         ###   ########.fr       */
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
			{
				if (j > 0 && ft_isdigit(matrix[i][j - 1]))
					print_erro(2);
				c = matrix[i][++j];
				if (c == '\0' || c == ' ')
					print_erro(2);
			}
			if ((c < '0' || c > '9') && c != ' ')
				print_erro(2);
			j++;
		}
		i++;
	}
}
