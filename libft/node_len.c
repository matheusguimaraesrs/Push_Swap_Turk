#include "../push_swap.h"

int	node_len(t_stack *stack)
{
	int		len;
	t_stack	*tmp;

	if (!stack)
		return (0);
	len = 1;
	tmp = stack;
	while (tmp->next)
	{
		tmp = tmp->next;
		len++;
	}
	return (len);
}
