#include "push_swap.h"

/*
 * @brief Shift up all elements of a stack by one.
 * @param Double pointer to the stack
 * 
 * The first element becomes the last one.
 * All other elements shift up by one position.
*/

void	rotate(t_stack **stack)
{
	t_node	*tmp_node;

	if (!stack || !(*stack)->size < 2)
		return ;
	tmp_node = *stack;
	*stack = (*stack)->top->next;
	tmp_node->next = NULL;
	stack_push_back(stack, tmp_node);
}
