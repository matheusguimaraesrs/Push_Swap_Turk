/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   is_null_or_white_space.c                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: matguima <matguima@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/28 14:48:01 by matguima          #+#    #+#             */
/*   Updated: 2026/03/09 18:43:56 by matguima         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static bool	white_space(char *matrix)
{
	int		i;

	i = 0;
	while (matrix[i])
	{
		if (matrix[i] != ' ')
			return (false);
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
		if (white_space(matrix[i]))
			print_erro(2);
		i++;
	}
}
