#include<stdio.h>
#include<stdlib.h>
enum operation_status
{
SUCCESS,
FAILURE,
LOW_MEMORY,
EMPTY_STACK,
NULL_POINTER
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

stack *stack_create(int *status)
{
stack *s;
s=(stack *)malloc(sizeof(stack));
if(!s){
if(status)*status=LOW_MEMORY;
return s;
}
s->top=NULL;
if(status)*status=SUCCESS;
return s;
}

void stack_push(stack *s,void *element,int *status)
{
stack_node *node;
if(!s){
if(status)*status=NULL_POINTER;
return;
}
node=(stack_node *)malloc(sizeof(stack_node));
if(!node){
if(status)*status=LOW_MEMORY;
return;
}
node->element=element;
node->next=s->top;
s->top=node;
if(status)*status=SUCCESS;
}

void *stack_pop(stack *s,int *status)
{
stack_node *node;
void *element;
if(!s){
if(status)*status=NULL_POINTER;
return NULL;
}
if(!s->top){
if(status)*status=EMPTY_STACK;
return NULL;
}
node=s->top;
s->top=s->top->next;
element=node->element;
free(node);
if(status)*status=SUCCESS;
return element;
}

int stack_is_empty(stack *s,int *status)
{
if(!s){
if(status)*status=NULL_POINTER;
return 1;
}
if(status)*status=SUCCESS;
return s->top==NULL;
}

void *stack_element_at_top(stack *s,int *status)
{
if(!s){
if(status)*status=NULL_POINTER;
return NULL;
}
if(!s->top){
if(status)*status=EMPTY_STACK;
return NULL;
}
if(status)*status=SUCCESS;
return s->top->element;
}

void stack_clear(stack *s,int *status)
{
stack_node *node;
if(!s){
if(status)*status=NULL_POINTER;
return;
}
while(s->top){
node=s->top;
s->top=s->top->next;
free(node);
}
if(status)*status=SUCCESS;
}

void stack_destroy(stack *s,int *status)
{
if(!s){
if(status)*status=NULL_POINTER;
return;
}
stack_clear(s,status);
free(s);
}

int is_operators(char m)
{
return m=='+'||m=='-'||m=='*'||m=='/' ;
}

int get_precedence_level(char op)
{
if(op=='+'||op=='-')return 0;
else return 1;
}

char *to_postfix(const char *ptr)
{
stack *stk;
char t;
const char *m;
char *postfix;
int i,len,number_of_operators,postfix_index;
int status;

for(len=0,number_of_operators=0,m=ptr;*m;m++)
{
if(is_operators(*m))number_of_operators++;
len++;
}
stk=stack_create(&status);
if(status!=SUCCESS){
return NULL;
}

postfix=(char *)malloc(sizeof(char)*(len+(number_of_operators*2)+1));
if(!postfix){
stack_destroy(stk,NULL);
return NULL;
}
postfix_index=0;
for(m=ptr;*m;m++)
{
if(*m=='(')
{
stack_push(stk,(void *)'(',&status);
if(status!=SUCCESS){
free(postfix);
stack_destroy(stk,NULL);
return NULL;
}
continue;
}
if(*m==')')
{
while((t=(char)stack_pop(stk,NULL))!='('){
postfix[postfix_index++]=t;
postfix[postfix_index++]=',';
}
continue;
}
if(is_operators(*m)){
while(1){
if(stack_is_empty(stk,NULL))break;
t=(char)stack_element_at_top(stk,NULL);
if(t=='(')break;
if(get_precedence_level(t)<get_precedence_level(*m))break;
t=(char)stack_pop(stk,NULL);
postfix[postfix_index++]=t;
postfix[postfix_index++]=',';
}
stack_push(stk,(void *)*m,&status);
if(status!=SUCCESS){
free(postfix);
stack_destroy(stk,NULL);
return NULL;
}
continue;
}
//operands
while(*m>=48 && *m<=57)
{
postfix[postfix_index++]=*m;
m++;
}
postfix[postfix_index++]=',';
m--;
}
while(!stack_is_empty(stk,NULL)){
postfix[postfix_index++]=(char)stack_pop(stk,NULL);
}
postfix[postfix_index++]='\0';
stack_destroy(stk,NULL);
return postfix;
}

int eval_postfix(const char *ptr)
{
int status;
int result;
stack *stk;
const char *m;
int acc,first,second;

stk=stack_create(&status);
if(!stk){
return 0;
}

for(m=ptr;*m;m++)
{
if(!is_operators(*m) && *m!=',')
{
acc=0;
while(*m!=',')
{
acc=acc*10+(*m-48);
m++;
}
stack_push(stk,(void *)acc,&status);
if(status!=SUCCESS){
stack_destroy(stk,NULL);
return 0;
}
continue;
}
if(is_operators(*m)){
acc=0;
first=(int)stack_pop(stk,NULL);
second=(int)stack_pop(stk,NULL);
if(*m=='+')acc=second+first;
else if(*m=='-')acc=second-first;
else if(*m=='*')acc=second*first;
else if(*m=='/')acc=second/first;
stack_push(stk,(void *)acc,&status);
if(status!=SUCCESS){
stack_destroy(stk,NULL);
return 0;
}
continue;
}
if(*m==',')continue;
}
result=(int)stack_pop(stk,NULL);
stack_destroy(stk,NULL);
return result;
}

int eval_expression(const char *ptr,int *status)
{
int result;
char *postfix;
postfix=to_postfix(ptr);
if(!postfix){
if(status)*status=FAILURE;
return 0;
}
printf("%s\n",postfix);
if(status)*status=SUCCESS;
result=eval_postfix(postfix);
free(postfix);
return result;
}

int main()
{
char expression[1001];
int status;
int result;

printf("Enter a expression: ");
scanf("%s",expression);
result=eval_expression(expression,&status);
if(status!=SUCCESS)
{
printf("Expression not evalute\n");
return 1;
}
printf("Result: %d\n",result);
return 0;
}








