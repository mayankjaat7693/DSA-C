// " Name : Mayank Jaat
//   date : 3-july-26
//   assignment : Binary Search Tree
#include<stdio.h>
#include<stdlib.h>
void clear_stdin_buffer()
{
while(getchar()!='\n');
}

struct bst_node
{
int num;
struct bst_node *left,*right;
};
struct bst_root
{
struct bst_node *root;
};

struct stack_node
{
struct bst_node *ptr;
struct stack_node *next;
};
struct stack_top
{
struct stack_top *stack_top;
};

void push(struct bst_node *p,struct stack_top *st)
{
struct stack_node *t;
t=(struct stack_node *)malloc(sizeof(struct stack_node));
t->ptr=p;
t->next=NULL;
if(st->stack_top==NULL);
{
st->stack_top=t;
}
else
{
t->next=st->stack_top;
t=st->stack_top;
}
}

struct bst_node * pop(struct stack_top *st)
{
struct stack_node *t;
struct bst_node *p;
if(st->stack_top==NULL)return NULL;
p=st->stack_top->ptr;
t=st->stack_top;
st->stack_top=st->stack_top->next;
free(t);
return p;
}

int is_stack_empty(struct stack_top *st)
{
return st->stack_top==NULL;
}

int element_at_top_of_stack(struct stack_top *st)
{
if(st->stack_top==NULL)return NULL;
return st->stack_top->ptr;
}

struct queue_node
{
struct bst_node *ptr;
struct queue_node *next;
};
struct queue_front_rear
{
struct queue_node *front;
struct queue_node *rear;
};

void add_at_queue(struct bst_node *p,struct queue_front_rear *fr)
{
struct queue_node *t;
t=(struct queue_node *)malloc(sizeof(struct queue_node));
t->ptr=p;
t->next=NULL;
if(fr->front==NULL)fr->front=fr->rear=t;
else 
{
fr->rear->next=t;
fr->rear=t;
}
}

struct bst_node * remove_from_queue(struct queue_front_rear *fr)
{
struct bst_node *p;
struct queue_node *t;
if(fr->front==NULL)return NULL;
p=fr->front->ptr;
t=fr->front;
fr->front=fr->front->next;
free(t);
return p;
}

int is_queue_empty(struct queue_front_rear *fr)
{
return fr->front==NULL;
}

int main()
{
int choice;
int num;
struct bst_root rt;
rt.root=NULL;

while(1)
{
printf("1.insert\n");
printf("2.remove\n");
printf("3.search\n");
printf("4.inorder traversal without recursion\n");
printf("5.inorder traversal with recursion\n");
printf("6.level order traversal\n");
printf("7.height of tree without recursion\n");
printf("8.height of tree with recursion\n");
printf("9.preorder traversal without recursion\n");
printf("10.preorder traversal with recursion\n");
printf("11.postorder traversal without recursion\n");
printf("12.postorder traversal with recursion\n");
printf("13.exit\n");

printf("Enter your choice:  ");
scanf("%d",&choice);

if(choice==1)
{
printf("Enter a number: ");
scanf("%d",&num)
clear_stdi
insert(num,&rt);
}else if(choice==2)
{
printf("Enter number: ");
scanf("%d",&num);
remove_from_bst(num,&rt);
}else if(choice==3)
{
printf("Enter number: ");
scanf("%d",&num);
search(num,&rt);
}else if(
}













return 0;
}
