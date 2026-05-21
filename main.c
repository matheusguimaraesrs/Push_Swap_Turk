#include "push_swap.h"

int	main(int argc, char **argv)
{
	int		*numbers;
	int		len;
	t_stack	*a;
	t_stack	*b;

	a = NULL;
	b = NULL;
	len = 0;
	if (argc < 2)
		return (1);
	if (argc >= 2)
	{
		numbers = start_treatments(argv, &len);
		sort_list(&a, &b, numbers, len);
		free_list(&a);
		free_list(&b);
		free(numbers);
	}
	return (0);
}
