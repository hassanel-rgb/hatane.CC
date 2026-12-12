#include "push_swap.h"

void    assign_rank(t_stack *a)
{
    int counter;
    t_node *node;
    t_node *comp;

    counter = 0;
    node = a->head;
    comp = a->head;
    while(node)
    {
        counter = 0;
        while(comp)
        {
            if(node->value > comp->value)
                counter++;
            comp = comp->next;
        }
        node->rank = counter;
        node = node->next;
        comp = a->head;
    }
}