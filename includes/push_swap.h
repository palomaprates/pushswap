#ifndef PUSHSWAP_H
# define PUSHSWAP_H

#include <stdlib.h>

typedef struct s_node
{
    int             value;
    int             index;
    struct s_node   *next;
}   t_node;

typedef struct s_stack
{
    t_node  *top;
    int     size;
}   t_stack;

void	init_stack(t_stack *stack);
t_node	*new_node(int value);
int		stack_add_back(t_stack *stack, int value);
int		stack_add_front(t_stack *stack, int value);
#endif