// " Name : Mayank Jaat
//   date : 4-july-26
//   assignment : AVL using typedef
#include<stdio.h>
#include<stdlib.h>
void clear_stdin_buffer()
{
while(getchar()!='\n');
}

typedef struct avl_node
{
int num;
struct avl_node *left,*right;
}avl;

avl *root;

typedef struct stack_node
{
avl *ptr;
struct stack_node *next;
}stack;

stack *stack_top;

void push(avl *p)
{
stack *t;
t=(stack *)malloc(sizeof(stack));
t->ptr=p;
t->next=stack_top;
stack_top=t;
}

avl * pop()
{
stack *t;
avl *p;
if(stack_top==NULL)return NULL;
t=stack_top;
stack_top=stack_top->next;
p=t->ptr;
free(t);
return p;
}

int is_stack_empty()
{
return stack_top==NULL;
}

void clear_stack()
{
while(!is_stack_empty())pop();
}

avl * element_at_top_of_stack()
{
if(stack_top==NULL)return NULL;
return stack_top->ptr;
}

int __get_height(avl *t)
{
if(t==NULL)return 0;
int left_height=__get_height(t->left);
int right_height=__get_height(t->right);
if(left_height > right_height)return left_height+1;
else return right_height+1;
}

int get_height(avl *t)
{
return __get_height(t);
}

void balance_it()
{
avl *t,*a,*b,*parent,**ptr2ptr;
int left_height,right_height,difference;
while(!is_stack_empty())
{
t=pop();
left_height=get_height(t->left);
right_height=get_height(t->right);
difference=left_height - right_height;
if(difference>=-1 && difference<=1)continue;
if(t==root)ptr2ptr=&root;
else
{
parent=element_at_top_of_stack();
 if(parent->left==t)ptr2ptr=&(parent->left);
else ptr2ptr=&(parent->right);
}
if(left_height > right_height)//left heavy
{
if(get_height(t->left->left) < get_height(t->left->right))//left is right heavy
{
a=t->left;
b=a->right;
a->right=b->left;
b->left=t->left;
t->left=b;
}
a=t->left;
t->left=a->right;
a->right=t;
*ptr2ptr=a;
}
else //right heavy
{
if(get_height(t->right->right) < get_height(t->right->left))
{
a=t->right;
b=a->left;
a->left=b->right;
b->right=t->right;
t->right=b;
}
a=t->right;
t->right=a->left;
a->left=t;
*ptr2ptr=a;
}
}
}

typedef struct queue_node
{
avl *ptr;
struct queue_node *next;
}queue;

queue *front;
queue *rear;

void add_to_queue(avl *p)
{
queue *t;
t=(queue *)malloc(sizeof(queue));
t->ptr=p;
t->next=NULL;
if(front==NULL)front=rear=t;
else
{
rear->next=t;
rear=t;
}
}

avl * remove_from_queue()
{
queue *t;
avl *p;
if(front==NULL)return NULL;
p=front->ptr;
t=front;
front=front->next;
free(t);
if(front==NULL)rear=NULL;
return p;
}

int is_queue_empty()
{
return front==NULL;
}

void insert(int num)
{
avl *t,*j;
if(root==NULL)
{
root=(avl *)malloc(sizeof(avl));
root->num=num;
root->left=NULL;
root->right=NULL;
return;
}
stack_top=NULL;
t=root;
while(t!=NULL)
{
if(t->num==num)
{
clear_stack();
return;
}
push(t);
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
balance_it();
}

void remove_from_avl(int num)
{
avl *t,*j,*p1,*p2,**ptr2ptr;
if(root==NULL)return;
t=root;
stack_top=NULL;
while(t!=NULL)
{
if(t->num==num)break;
push(t);
j=t;
if(t->num > num)t=t->left;
else t=t->right;
}
if(t==NULL)
{
clear_stack();
printf("%d not found\n",num);
return;
}
if(t==root)ptr2ptr=&root;
else if(j->left==t)ptr2ptr=&(j->left);
else ptr2ptr=&(j->right);

if(t->right==NULL && t->left==NULL)//leaf node
{
*ptr2ptr=NULL;
free(t);
return;
}
if(t->right!=NULL)//inorder successor
{
p1=t->right;
while(p1->left!=NULL)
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
p1->left=t->left;
p1->right=t->right;
*ptr2ptr=p1;
free(t);
}
}
else //inorder predicessor
{
p1=t->left;
while(p1->right!=NULL)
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
balance_it();
}


void search(int num)
{
avl *t,*j;
int found=0;
if(root==NULL)return;
t=root;
while(t!=NULL)
{
if(t->num==num)
{
found=1;
break;
}
if(t->num > num)t=t->left;
else t=t->right;
}
if(found==0)printf("%d does not exist\n",num);
else printf("%d is exist\n",num);
}

void inorder_traversal_without_recursion()
{
avl *t,*j;
if(root==NULL)return;
stack_top=NULL;
for(t=root;t!=NULL;t=t->left)push(t);
while(!is_stack_empty())
{
j=pop();
printf("%d\n",j->num);
for(t=j->right;t!=NULL;t=t->left)push(t);
}
}

void __inorder_traversal_using_recursion(avl *t)
{
if(t==NULL)return;
__inorder_traversal_using_recursion(t->left);
printf("%d\n",t->num);
__inorder_traversal_using_recursion(t->right);
}

void inorder_traversal_using_recursion()
{
__inorder_traversal_using_recursion(root);
}

void level_order_traversal()
{
avl *t;
int how_many_added_to_queue;
int x,j;
if(root==NULL)return;
front=NULL;
rear=NULL;
add_to_queue(root);
how_many_added_to_queue=1;
while(!is_queue_empty())
{
x=0;
for(j=1;j<=how_many_added_to_queue;j++)
{
t=remove_from_queue();
printf("%d  ",t->num);
if(t->left!=NULL)
{
add_to_queue(t->left);
++x;
}
if(t->right!=NULL)
{
add_to_queue(t->right);
++x;
}
}
printf("\n");
how_many_added_to_queue=x;
}
}


int height_of_tree_without_recursion()
{
avl *t;
int how_many_added_to_queue;
int x,j;
int height=0;
if(root==NULL)return height;
front=NULL;
rear=NULL;
add_to_queue(root);
how_many_added_to_queue=1;
while(!is_queue_empty())
{
x=0;
for(j=1;j<=how_many_added_to_queue;j++)
{
t=remove_from_queue();
if(t->left!=NULL)
{
add_to_queue(t->left);
++x;
}
if(t->right!=NULL)
{
add_to_queue(t->right);
++x;
}
}
++height;
how_many_added_to_queue=x;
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

int height_of_tree_using_recursion()
{
return __height_of_tree_using_recursion(root);
}

void preorder_traversal_without_recursion()
{
avl *t;
if(root==NULL)return;
stack_top=NULL;
push(root);
while(!is_stack_empty())
{
t=pop();
printf("%d\n",t->num);
if(t->right!=NULL)push(t->right);
if(t->left!=NULL)push(t->left);
}
}

void __preorder_traversal_using_recursion(avl *t)
{
if(t==NULL)return;
printf("%d\n",t->num);
__preorder_traversal_using_recursion(t->left);
__preorder_traversal_using_recursion(t->right);
}

void preorder_traversal_using_recursion()
{
__preorder_traversal_using_recursion(root);
}

void postorder_traversal_without_recursion()
{
avl *t;
if(root==NULL)return;
stack_top=NULL;
t=root;
while(1)
{
while(t!=NULL)
{
if(t->right!=NULL)push(t->right);
push(t);
t=t->left;
}
t=pop();
if(t->right!=NULL && element_at_top_of_stack()==t->right)
{
pop();
push(t);
t=t->right;
}
else
{
printf("%d\n",t->num);
t=NULL;
}
if(is_stack_empty())break;
}
}

void __postorder_traversal_using_recursion(avl *t)
{
if(t==NULL)return;
__postorder_traversal_using_recursion(t->left);
__postorder_traversal_using_recursion(t->right);
printf("%d\n",t->num);
}

void postorder_traversal_using_recursion()
{
__postorder_traversal_using_recursion(root);
}

void clear_tree()
{
avl *t;
int how_many_added_to_queue;
int x,j;
if(root==NULL)return;
front=NULL;
rear=NULL;
add_to_queue(root);
how_many_added_to_queue=1;
while(!is_queue_empty())
{
x=0;
for(j=1;j<=how_many_added_to_queue;j++)
{
t=remove_from_queue();
if(t->left!=NULL)
{
add_to_queue(t->left);
++x;
}
if(t->right!=NULL)
{
add_to_queue(t->right);
++x;
}
free(t);
}
how_many_added_to_queue=x;
}
}

void clear_stdin_buffer()
{
while(getchar()!='\n');
}

int main()
{
int choice;
int num;
front=NULL;
rear=NULL;
stack_top=NULL;
root=NULL;

while(1)
{
printf("1.insert\n");
printf("2.remove\n");
printf("3.search\n");
printf("4.inorder traversal without recursion\n");
printf("5.inorder traversal using recursion\n");
printf("6.level order traversal\n");
printf("7.height of tree without recursion\n");
printf("8.height of tree using recursion\n");
printf("9.preorder traversal without recursion\n");
printf("10.preorder traversal using recursion\n");
printf("11.postorder traversal without recursion\n");
printf("12.posrorder traversal using recursion\n");
printf("13.exit\n");

printf("Enter your choice: ");
scanf("%d",&choice);
clear_stdin_buffer();
if(choice==1)
{
printf("Enter a number: ");
scanf("%d",&num);
clear_stdin_buffer();
insert(num);
}else if(choice==2)
{
printf("Enter a number: ");
scanf("%d",&num);
remove_from_avl(num);
}else if(choice==3)
{
printf("Enter a number: ");
scanf("%d",&num);
clear_stdin_buffer();
search(num);
}else if(choice==4)
{
inorder_traversal_without_recursion();
}else if(choice==5)
{
inorder_traversal_using_recursion();
}else if(choice==6)
{
level_order_traversal();
}else if(choice==7)
{
printf("Height of Tree: %d\n",height_of_tree_without_recursion());
}else if(choice==8)
{
printf("Height of tree : %d\n",height_of_tree_using_recursion());
}else if(choice==9)
{
preorder_traversal_without_recursion();
}else if(choice==10)
{
preorder_traversal_using_recursion();
}else if(choice==11)
{
postorder_traversal_without_recursion();
}else if(choice==12)
{
postorder_traversal_using_recursion();
}else if(choice==13)
{
clear_tree();
break;
}else
{
printf("invalid choice !\n");
}
}

return 0;
}

