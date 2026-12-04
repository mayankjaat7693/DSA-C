#include<stdlib.h>
#include<stack.h>
stack *create_stack(int *status)
{
stack *stk;
stk=(stack*)malloc(sizeof(stack));
if(!stk){
if(status)*status=STACK_LOW_MEMORY;
return stk;
}
stk->top=NULL;
if(status)*status=STACK_SUCCESS;
return stk;
}

void stack_push(stack *stk,void *element,int *status)
{
stack_node *stk_node;
if(!stk){
if(status)*status=STACK_NULL_POINTER;
return;
}
stk_node=(stack_node*)malloc(sizeof(stack_node));
if(!stk_node){
if(status)*status=STACK_LOW_MEMORY;
return;
}
stk_node->element=element;
stk_node->next=stk->top;
stk->top=stk_node;
if(status)*status=STACK_SUCCESS;
}

void *stack_pop(stack *stk,int *status)
{
void *element;
stack_node *stk_node;
if(!stk){
if(status)*status=STACK_NULL_POINTER;
return NULL;
}
if(!stk->top){
if(status)*status=STACK_EMPTY_STACK;
return NULL;
}
stk_node=stk->top;
stk->top=stk->top->next;
element=stk_node->element;
free(stk_node);
if(status)*status=STACK_SUCCESS;
return element;
}

int stack_is_empty(stack *stk,int *status)
{
if(!stk){
if(status)*status=STACK_NULL_POINTER;
return 1;
}
if(status)*status=STACK_SUCCESS;
return stk->top==NULL;
}

void *stack_element_at_top(stack *stk,int *status)
{
if(!stk){
if(status)*status=STACK_NULL_POINTER;
return NULL;
}
if(!stk->top){
if(status)*status=STACK_EMPTY_STACK;
return NULL;
}
if(status)*status=STACK_SUCCESS;
return stk->top->element;
}

void clear_stack(stack *stk,int *status)
{
stack_node *stk_node;
if(!stk){
if(status)*status=STACK_NULL_POINTER;
return;
}
while(stk->top){
stk_node=stk->top;
stk->top=stk->top->next;
free(stk_node);
}
if(status)*status=STACK_SUCCESS;
}

void destroy_stack(stack *stk,int *status)
{
if(!stk){
if(status)*status=STACK_NULL_POINTER;
return;
}
clear_stack(stk,status);
free(stk);
if(status)*status=STACK_SUCCESS;
}








