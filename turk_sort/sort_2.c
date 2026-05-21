#include "../push_swap.h"

void	sort_2(int *numbers)
{
	int	tmp;

	if (numbers != NULL && numbers[0] > numbers[1])
	{
		tmp = numbers[0];
		numbers[0] = numbers[1];
		numbers[1] = tmp;
		write(1, "sa\n", 3);
		free(numbers);
		exit(0);
	}
}
