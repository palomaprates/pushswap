#ifndef PUSH_SWAP_H
# define PUSH_SWAP_H

#include <stdlib.h>
#include <stdbool.h>
#include "../ft_printf/ft_printf.h"

typedef struct s_node
{
	int				value;
	int				index;
	struct s_node	*next;
}	t_node;

typedef struct s_stack
{
	t_node	*top;
	int		size;
}	t_stack;

/*------------------------STACK-----------------------------------*/
void	init_stack(t_stack *stack);
t_node	*new_node(int value);
int		stack_add_back(t_stack *stack, int value);
int		stack_add_front(t_stack *stack, int value);
int		stack_remove_front(t_stack *stack);

/*------------------------UTILS-----------------------------------*/
int		ft_atoi(const char *nptr);
bool	ft_is_int(char *s);
int		ft_isdigit(int c);
int		ft_isspace(char c);
char	**ft_split(char const *s, char c);

void	stack_push_back(t_stack **stack, t_node *node);

#endif