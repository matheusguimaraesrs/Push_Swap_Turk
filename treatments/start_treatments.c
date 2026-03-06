/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   start_treatments.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: matguima <matguima@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/28 13:27:26 by matguima          #+#    #+#             */
/*   Updated: 2026/03/06 18:18:38 by matguima         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

int	*start_treatments(char **matrix, int *len)
{
	int		*numbers;
	char	**list_str;

	*len = matrix_len(matrix);
	is_null_or_white_space(matrix, *len);
	ft_isntnum(matrix);
	list_str = remove_exe(matrix, --*len);
	if (*len == 1)
		*len = matrix_len(list_str);
	numbers = convert_to_int(list_str, *len);
	if (!numbers)
		print_erro(2);
	is_duplicate(numbers, *len);
	if (already_sorted(numbers, *len))
		exit(1);
	if (*len == 2)
		sort_2(numbers);
	return (numbers);
}
