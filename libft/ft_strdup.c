/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: matguima <matguima@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/28 16:47:11 by matguima          #+#    #+#             */
/*   Updated: 2026/03/04 17:43:38 by matguima         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

char	*ft_strdup(const char *str)
{
	char	*dup;
	char	*convert;
	int		i;

	dup = (char *)malloc(ft_strlen(str) * sizeof(char) + 1);
	if (!dup)
		return (NULL);
	i = 0;
	convert = (char *)str;
	while (convert[i])
	{
		dup[i] = convert[i];
		i++;
	}
	dup[i] = '\0';
	return (dup);
}
