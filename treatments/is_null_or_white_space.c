/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   is_null_or_white_space.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: matguima <matguima@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/28 14:48:01 by matguima          #+#    #+#             */
/*   Updated: 2026/02/28 16:45:11 by matguima         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static bool	white_space(char **matrix)
{
	int	i;
	int	j;

	i = 1;
	while (matrix[i])
	{
		j = 0;
		while (matrix[i][j])
		{
			if (matrix[i][j] != ' ')
				return (false);
			j++;
		}
		i++;
	}
	return (true);
}

void	is_null_or_white_space(char **matrix, int len)
{
	int	i;

	i = 1;
	while (i < len)
	{
		if (matrix[i] == NULL || matrix[i][0] == '\0')
			print_erro(2);
		if (white_space(matrix))
			print_erro(2);
		i++;
	}
}
