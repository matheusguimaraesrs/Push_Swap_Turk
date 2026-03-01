/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   remove_exe.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: matguima <matguima@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/28 16:19:56 by matguima          #+#    #+#             */
/*   Updated: 2026/02/28 19:05:42 by matguima         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

char	**remove_exe(char **matrix, int len)
{
	int		i;
	char	*str;
	char	**new_matrix;

	i = 1;
	str = ft_strdup(matrix[i]);
	if (len > 1)
	{
		while (i < len)
		{
			str = ft_strjoin(str, " ");
			str = ft_strjoin(str, matrix[i + 1]);
			i++;
		}
	}
	new_matrix = ft_split(str, ' ');
	return (new_matrix);
}
