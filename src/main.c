#include "push_swap.h"

int main(int argc, char *argv[])
{
    t_stack *a;

    if (argc == 1)
        return (0);
    a = malloc(sizeof(t_stack));
    if (!a)
        return (1);
    init_stack(a);
}