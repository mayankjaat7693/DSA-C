//  Name : Mayank jaat
//  Date : 19-july-2026
//  assignment : insertion(add) in AVL TREE
#include<stdio.h>
#include<stdlib.h>
typedef struct avl_node                  // using typedef struct avl_node => avl (alias)
{
int num;
struct avl_node *left;
struct avl_node *right;
}avl;

typedef struct avl_node_root              // struct avl_node_root  => avl_root (alias)
{
avl *root;
}avl_root;

typedef struct stack_node                // struct stack_node => stack (alias)
{
avl *ptr;
struct stack_node *next;
}stack;

typedef struct stack_node_top              //struct stack_node_top =>  stack_top(alias)
{
stack *top;
}stack_top;

void push(avl *p,stack_top *st)                 // st => struct_node_top(stack_top)
{
stack *t;
t=(stack *)malloc(sizeof(stack));               // memory allocation for struct stack_node(stack)
t->next=st->top;
st->top=t;
t->ptr=p;
}

avl * pop(stack_top *st)                      // pop from stack ( // return type struct avl_node(avl))
{
stack *t;
avl *p;
if(st->top==NULL)return NULL;
t=st->top;
st->top=st->top->next;
p=t->ptr;
free(t);
return p;
}

int is_stack_empty(stack_top *st)
{
return st->top==NULL;
}

avl* element_at_top_of_stack(stack_top *st)
{
if(st->top==NULL)return NULL;
return st->top->ptr;
}

void clear_stack(stack_top *st)
{
while(!is_stack_empty(st))pop(st);
}

typedef struct queue_node 
{
avl *ptr;
struct queue_node *next;
}queue;                                                          //alias => struct queue_node

typedef struct queue_node_front_rear
{
queue *front;
queue *rear;
}queue_fr;                                                 //is alias (queue_fr) => struct queue_node_front_rear

void add_to_queue(avl *p,queue_fr *fr)
{
queue *t;
t=(queue *)malloc(sizeof(queue));
t->ptr=p;
t->next=NULL;
if(fr->front==NULL)fr->front=fr->rear=t;
else 
{
fr->rear->next=t;
fr->rear=t;
}
}

avl* remove_from_queue(queue_fr *fr)
{
queue *t;
avl *p;
if(fr->front==NULL)return NULL;
t=fr->front;
fr->front=fr->front->next;
p=t->ptr;
free(t);
if(fr->front==NULL)fr->rear=NULL;
return p;
}

int is_queue_empty(queue_fr *fr)
{
return fr->front==NULL;
}

int __get_height(avl *t)
{
if(t==NULL)return 0;
int left_height=__get_height(t->left);
int right_height=__get_height(t->right);
if(left_height>right_height)return left_height+1;
else return right_height+1;
}

int get_height(avl *rt)
{
return __get_height(rt);
}

void balance_it(avl_root *rt,stack_top *st)
{
int left_height;
int right_height;
avl *t,**ptr2ptr,*a,*b,*parent;
int difference;
while(!is_stack_empty(st))
{
t=pop(st);
left_height=get_height(t->left);
right_height=get_height(t->right);
difference=left_height-right_height;
if(difference>=-1 && difference<=1)continue;
if(st->top==NULL)ptr2ptr=&rt->root;
else 
{
parent=element_at_top_of_stack(st);
if(parent->left==t)ptr2ptr=&(parent->left);
else ptr2ptr=&(parent->right);
}
if(left_height>right_height)               // left heavy
{
if(get_height(t->left->right)>get_height(t->left->left)) //left is right heavy  (LR ROTION)
{ 
a=t->left;
b=a->right;
a->right=b->left;
b->left=t->left;
t->left=b;
}
a=t->left;                 //(LL ROTION)
a->right=t;
t->left=a->right;
*ptr2ptr=a;
}
else                         //right heavy 
{
if(get_height(t->right->left)>get_height(t->right->right)) // right is left heavy (RL ROTION)
{
a=t->right;
b=a->left;
a->left=b->right;
b->right=t->right;
t->right=b;
}
a=t->right;
a->left=t;
t->right=a->left;
*ptr2ptr=a;
}
}
}

void insert(int num,avl_root *rt)
{
stack_top *st;
avl *t,*j;
st->top=NULL;
if(rt->root==NULL)
{
t=(avl *)malloc(sizeof(avl));
t->num=num;
t->left=NULL;
t->right=NULL;
rt->root=t;
return;
}
t=rt->root;
while(t!=NULL)
{
if(t->num==num)
{
clear_stack(st);
return;
}
push(t,st);
j=t;
if(t->num > num)t=t->left;
else t=t->right;
}
t=(avl *)malloc(sizeof(avl));
t->num=num;
t->left=NULL;
t->right=NULL;

if(j->num > t->num)j->left=t;
else j->right=t;
balance_it(rt,st);
}


void remove_from_avl(int num,avl_root *rt)
{
avl *t,*j,*p1,*p2,**ptr2ptr;
stack_top *st;
st->top=NULL;
if(rt->root==NULL)return;
t=rt->root;
while(t!=NULL)
{
if(t->num==num)break;
push(t,st);
j=t;
if(t->num > num)t=t->left;
else t=t->right;
}
if(rt->root==t)ptr2ptr=&rt->root;
else if(j->right==t)ptr2ptr=&(j->right);
else ptr2ptr=&(j->left);

if(t->right==NULL && t->left==NULL)          // leaf node
{
*ptr2ptr=NULL;
free(t);
return;
}
if(t->right!=NULL)          // inorder successor
{
 p1=t->right;
while(t->left!=NULL)
{
p2=p1;
p1=p1->left;
}
if(t->right==p1)
{
p1->left=t->left;
*ptr2ptr=p1;
free(t);
}
else
{
p2->left=p1->right;
p1->right=t->right;
p1->left=t->left;
*ptr2ptr=p1;
free(t);
}
}
else                             // inoder predicessor
{
p1=t->left;
while(t->right!=NULL)
{
p2=p1;
p1=p1->right;
}
if(t->left==p1)
{
p1->right=t->right;
*ptr2ptr=p1;
free(t);
}
else
{
p2->right=p1->left;
p1->left=t->left;
p1->right=t->right;
*ptr2ptr=p1;
free(t);
}
}
balance_it(rt,st);
}

void search(int num,avl_root *rt)
{
avl *t;
int flag_point=0;
if(rt->root==NULL)return;
t=rt->root;
while(t!=NULL)
{
if(t->num==num)
{
flag_point=1;
break;
}
if(t->num > num)t=t->left;
else t=t->right;
}
if(flag_point)printf("%d is exist\n",num);
else printf("%d is not exist\n",num);
}

void inorder_traversal_without_recursion(avl_root *rt)
{
avl *t,*j;
stack_top *st;
st->top=NULL;
if(rt->root==NULL)return;
for(t=rt->root;t!=NULL;t=t->left)push(t,st);
while(!is_stack_empty(st))
{
j=pop(st);
printf("%d\n",j->num);
for(t=j->right;t!=NULL;t=t->left)push(t,st);
}
}

void __inorder_traversal_using_recursion(avl *t)
{
if(t==NULL)return;
__inorder_traversal_using_recursion(t->left);
printf("%d\n",t->num);
__inorder_traversal_using_recursion(t->right);
}

void inorder_traversal_using_recursion(avl_root *rt)
{
__inorder_traversal_using_recursion(rt->root);
}

void level_order_traversal(avl_root *rt)
{
avl *t;
int how_many_added_to_queue;
int x,j;
queue_fr *fr;
if(rt->root==NULL)return;
fr->front==NULL;
fr->rear==NULL;
add_to_queue(rt->root,fr);
how_many_added_to_queue=1;
while(!is_queue_empty(fr))
{
x=0;
for(j=1;j<=how_many_added_to_queue;++j)
{
t=remove_from_queue(fr);
printf("%d       ",t->num);
if(t->left!=NULL)
{
add_to_queue(t->left,fr);
x++;
}
if(t->right!=NULL)
{
add_to_queue(t->right,fr);
}
}
how_many_added_to_queue=x;
printf("\n");
}
}

int height_of_tree_without_recursion(avl_root *rt)
{
avl *t;
int how_many_added_to_queue;
int x,j;
int height=0;
queue_fr *fr;
if(rt->root==NULL)return height;
fr->front==NULL;
fr->rear==NULL;
add_to_queue(rt->root,fr);
how_many_added_to_queue=1;
while(!is_queue_empty(fr))
{
x=0;
for(j=1;j<=how_many_added_to_queue;++j)
{
t=remove_from_queue(fr);
if(t->left!=NULL)
{
add_to_queue(t->left,fr);
x++;
}
if(t->right!=NULL)
{
add_to_queue(t->right,fr);
}
}
how_many_added_to_queue=x;
++height;
}
return height;
}

int __height_of_tree_using_recursion(avl *t)
{
if(t==NULL)return 0;
int left_height=__height_of_tree_using_recursion(t->left);
int right_height=__height_of_tree_using_recursion(t->right);
if(left_height > right_height)return left_height+1;
else return right_height+1;
}

int height_of_tree_using_recursion(avl_root *rt)
{
return __height_of_tree_using_recursion(rt->root);
}

void preorder_traversal_without_recursion(avl_root *rt)
{
avl *t,*j;
stack_top *st;
st->top=NULL;
if(rt->root==NULL)return;
push(t,st);
while(!is_stack_empty(st))
{
t=pop(st);
printf("%d\n",j->num);
if(t->right!=NULL)push(t->right,st);
if(t->left!=NULL)push(t->left,st);
}
}
void __preorder_traversal_using_recursion(avl *t)
{
if(t==NULL)return;
printf("%d\n",t->num);
__preorder_traversal_using_recursion(t->left);
__preorder_traversal_using_recursion(t->right);
}

void preorder_traversal_using_recursion(avl_root *rt)
{
__preorder_traversal_using_recursion(rt->root);
}

void postorder_traversal_without_recursion(avl_root *rt)
{
avl *t;
stack_top *st;
st->top=NULL;
if(rt->root==NULL)return;
t=rt->root;
while(1)
{
while(t!=NULL)
{
if(t->right)
{
push(t->right,st);
}
push(t,st);
t=t->left;
}
t=pop(st);
if(t->right!=NULL && element_at_top_of_stack(st)==t->right)
{
pop(st);
push(t,st);
t=t->right;
}
else 
{
printf("%d\n",t->num);
t=NULL;
}
if(is_stack_empty(st))break;
}
}

void __postorder_traversal_using_recursion(avl *t)
{
if(t==NULL)return;
__postorder_traversal_using_recursion(t->left);
__postorder_traversal_using_recursion(t->right);
printf("%d\n",t->num);
}

void postorder_traversal_using_recursion(avl_root *rt)
{
__postorder_traversal_using_recursion(rt->root);
}

void clear_all(avl_root *rt)
{
avl *t;
int how_many_added_to_queue;
int x,j;
queue_fr *fr;
if(rt->root==NULL)return;
fr->front==NULL;
fr->rear==NULL;
add_to_queue(rt->root,fr);
how_many_added_to_queue=1;
while(!is_queue_empty(fr))
{
x=0;
for(j=1;j<=how_many_added_to_queue;++j)
{
t=remove_from_queue(fr);
if(t->left!=NULL)
{
add_to_queue(t->left,fr);
x++;
}
if(t->right!=NULL)
{
add_to_queue(t->right,fr);
}
free(t);
}
how_many_added_to_queue=x;
}
}

int main()
{
int choice;
int num;
avl_root rt;
rt.root=NULL;


do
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
printf("13.Exit\n");
printf("Enter your choice:  ");
scanf("%d",&choice);
if(choice==1)
{
printf("Enter number: ");
scanf("%d",&num);
insert(num,&rt);
}else if(choice==2)
{
printf("Enter number: ");
scanf("%d",&num);
remove_from_avl(num,&rt);
}else if(choice==3)
{
printf("Enter a number: ");
scanf("%d",&num);
search(num,&rt);
}else if(choice==4)
{
inorder_traversal_without_recursion(&rt);
}else if(choice==5)
{
inorder_traversal_using_recursion(&rt);
}else if(choice==6)
{
level_order_traversal(&rt);
}else if(choice==7)
{
printf("Height of Tree: %d\n",height_of_tree_without_recursion(&rt));
}else if(choice==8)
{
printf("Height of Tree: %d\n",height_of_tree_using_recursion(&rt));
}else if(choice==9)
{
preorder_traversal_without_recursion(&rt);
}else if(choice==10)
{
preorder_traversal_using_recursion(&rt);
}else if(choice==11)
{
postorder_traversal_without_recursion(&rt);
}else if(choice==12)
{
postorder_traversal_using_recursion(&rt);
}else if(choice>13 || choice<=0)printf("Invalid choice\n");
}while(choice!=13);
clear_all(&rt);
return 0;
}






