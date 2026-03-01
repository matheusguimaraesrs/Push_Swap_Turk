/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: matguima <matguima@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/28 19:14:19 by matguima          #+#    #+#             */
/*   Updated: 2026/02/28 19:41:28 by matguima         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static int	count(char const *s, char c)
{
	int	i;
	int	count;

	i = 0;
	count = 0;
	while (s[i])
	{
		while (s[i] == c)
			i++;
		if (s[i] != '\0')
			count++;
		while (s[i] && s[i] != c)
			i++;
	}
	return (count);
}

static bool	wasnt_allocated(char **list, size_t j)
{
	if (!list[j])
	{
		while (j > 0)
		{
			j--;
			free(list[j]);
		}
		free(list);
		return (true);
	}
	return (false);
}

char	**ft_split(char const *s, char c)
{
	char	**list;
	int		i;
	int		j;
	int		start;

	i = 0;
	j = -1;
	list = (char **)malloc((count(s, c) + 1) * sizeof(char *));
	if (!list)
		return (NULL);
	while (s[i])
	{
		while (s[i] == c)
			i++;
		start = i;
		while (s[i] && s[i] != c)
			i++;
		if (i > start)
		{
			list[++j] = ft_substr(s, start, i - start);
			if (wasnt_allocated(list, j))
				return (NULL);
		}
	}
	return (list);
}
