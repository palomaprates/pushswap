#include "push_swap.h"

/*
 * @brief Swaps the first two elements of a stack
 * @param Double pointer to the stack
 * 
 * Does nothing is stack has less than 2 elements
 */

void	swap(t_stack **stack)
{
	t_node	*tmp_node1;
	t_node	*tmp_node2;
	t_node	*tmp_node3;

	if (!stack || (*stack)->size < 2)
		return ;
	tmp_node1 = (*stack)->top;
	tmp_node2 = (*stack)->top->next;
	tmp_node3 = (*stack)->top->next->next;
	(*stack)->top = tmp_node2;
	(*stack)->top->next = tmp_node1;
	(*stack)->top->next->next = tmp_node3;
}

/*
 * @brief Swap the first two elements at the top of stack a.
 * @param
*/

void	sa()
{

}

/*
 * @brief Swap the first two elements at the top of stack b.
 * @param
*/

void	sb()
{

}

/*
 * @brief swap a and swap b at the same time.
 * @param
 */

void	ss()
{

}