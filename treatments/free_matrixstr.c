/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   free_matrixstr.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: matguima <matguima@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/01 18:34:49 by matguima          #+#    #+#             */
/*   Updated: 2026/03/01 19:51:51 by matguima         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

void	free_matrixstr(char **list_str)
{
	int	i;

	i = 0;
	while (list_str[i])
	{
		free(list_str[i]);
		i++;
	}
	free(list_str);
}

