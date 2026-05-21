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
