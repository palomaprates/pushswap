#include "../push_swap.h"

int	stack_add_back(t_stack *stack, int value)
{
	t_node	*new;
	t_node	*current;

    new = new_node(value);
    if (!new || !stack)
        return (-1);
    if (!stack->top)
        stack->top = new;
    else
    {
        current = stack->top;
        while (current->next)
            current = current->next;
        current->next = new;
    }
    stack->size++;
	return (0);
}