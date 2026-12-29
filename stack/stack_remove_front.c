#include "push_swap.h"

int	stack_remove_front(t_stack *stack)
{
	t_node	*current;

	if (!stack || !stack->top)
		return (-1);
	current = stack->top;
	stack->top = current->next;
	free(current);
	stack->size--;
	return (0);
}