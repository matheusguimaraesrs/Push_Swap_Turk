#include "../push_swap.h"

static void	a_bigger(t_stack **stack, int middle, int bottom)
{
	if (middle < bottom)
		ra(stack);
	else
	{
		ra(stack);
		sa(stack);
	}
}

static void	b_bigger(t_stack **stack, int top, int bottom)
{
	rra(stack);
	if (top < bottom)
		sa(stack);
}

static void	c_bigger(t_stack **stack, int top, int middle)
{
	if (top > middle)
		sa(stack);
	else
		rra(stack);
}

void	sort_3(t_stack **stack)
{
	int	top;
	int	middle;
	int	bottom;

	top = (*stack)->number;
	middle = (*stack)->next->number;
	bottom = (*stack)->next->next->number;
	if (top > middle && top > bottom)
		a_bigger(stack, middle, bottom);
	else if (middle > top && middle > bottom)
		b_bigger(stack, top, bottom);
	else if (bottom > top && bottom > middle)
		c_bigger(stack, top, middle);
}
