/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   start_treatment.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: matguima <matguima@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/28 13:27:26 by matguima          #+#    #+#             */
/*   Updated: 2026/02/28 19:52:37 by matguima         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	start_treatment(char **matrix)
{
	int		len;
	char	**list_str;

	len = matrix_len(matrix);
	is_null_or_white_space(matrix, len);
	list_str = remove_exe(matrix, len);
	return (1);
}
