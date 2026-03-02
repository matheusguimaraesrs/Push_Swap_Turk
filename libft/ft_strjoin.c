/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: matguima <matguima@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/28 17:13:20 by matguima          #+#    #+#             */
/*   Updated: 2026/03/01 16:19:05 by matguima         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static char	*concatenate(char *src, char *dest, int len)
{
	int	i;

	i = -1;
	while (src[++i])
		dest[i + len] = src[i];
	dest[i + len] = '\0';
	return (dest);
}

char	*ft_strjoin(char *s1, char *s2)
{
	int		len_s1;
	int		len_s2;
	char	*join;

	if (!s1 || !s2)
		return (NULL);
	len_s1 = ft_strlen(s1);
	len_s2 = ft_strlen(s2);
	join = (char *)malloc((len_s1 + len_s2 + 1) * sizeof(char));
	if (!join)
		return (NULL);
	join = concatenate(s1, join, 0);
	join = concatenate(s2, join, len_s1);
	free(s1);
	return (join);
}
