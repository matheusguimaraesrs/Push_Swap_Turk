/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: matguima <matguima@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/28 19:14:19 by matguima          #+#    #+#             */
/*   Updated: 2026/03/01 20:50:36 by matguima         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../push_swap.h"

static int	count_words(char const *s, char c)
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

static bool	wasnt_allocated(char **matrix, int j)
{
	if (!matrix[j])
	{
		while (j > 0)
			free(matrix[--j]);
		free(matrix);
		return (true);
	}
	return (false);
}
static char **fill_matrix(char const *s, char c, char **matrix)
{
	int i;
	int j;
	int start;
	
	i = 0;
	j = 0;
	start = 0;
	while (s[i])
    {
        if (s[i] != c)
        {
            start = i;
            while (s[i] && s[i] != c)
                i++;            
            matrix[j] = ft_substr(s, start, i - start);
            if (wasnt_allocated(matrix, j))
                return (NULL);
            j++;
        }
        else
            i++;
    }
	matrix[j] = NULL;
	return (matrix);
}

char	**ft_split(char *s, char c)
{
	char	**matrix;
	int		num_word;

	if (!s)
		return (NULL);
	num_word = count_words(s, c);
	matrix = (char **)malloc((num_word + 1) * sizeof(char *));
	if (!matrix)
	{
		free(matrix);
		return (NULL);
	}
	if (!fill_matrix(s, c, matrix))
		return (NULL);
	free(s);
	return (matrix);
}
