#ifndef __stack_lib__
#define __stack_lib__
enum stack_status
{
STACK_SUCCESS,
STACK_FAILURE,
STACK_EMPTY_STACK,
STACK_NULL_POINTER,
STACK_LOW_MEMORY
};

typedef struct stack_node 
{
void *element;
struct stack_node *next;
}stack_node;

typedef struct stack
{
stack_node *top;
}stack;

stack*create_stack(int *status);
void stack_push(stack *stk,void *element,int *status);
void *stack_pop(stack *stk,int *status);
int stack_is_empty(stack *stk,int *status);
void *stack_element_at_top(stack *stk,int *status);
void clear_stack(stack *stk,int *status);
void destroy_stack(stack *stk,int *status);
#endif
