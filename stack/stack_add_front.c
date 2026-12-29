#include "push_swap.h"

int	stack_add_front(t_stack *stack, int value)
{
	t_node	*new;

	if (!stack)
		return (-1);
	new = new_node(value);
	if (!new)
		return (-1);
	new->next = stack->top;
	stack->top = new; 
	stack->size++;
	return (0);
}