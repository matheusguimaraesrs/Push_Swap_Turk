#include "../push_swap.h"

char	**remove_exe(char **matrix, int len)
{
	int		i;
	char	*str;
	char	**new_matrix;

	i = 1;
	str = ft_strdup(matrix[i]);
	while (i < len)
	{
		str = ft_strjoin(str, " ");
		str = ft_strjoin(str, matrix[i + 1]);
		i++;
	}
	new_matrix = ft_split(str, ' ');
	return (new_matrix);
}
