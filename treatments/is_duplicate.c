#include "../push_swap.h"

void	is_duplicate(int *numbers, int len)
{
	int	i;
	int	j;
	int	position_1;
	int	position_2;

	i = 0;
	while (i < len)
	{
		j = 0;
		while (j < len)
		{
			position_1 = numbers[i];
			position_2 = numbers[j];
			if (position_1 == position_2 && i != j)
			{
				free(numbers);
				print_erro(2);
			}
			j++;
		}
		i++;
	}
}
