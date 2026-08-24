// " Name : Mayank Jaat
//   date : 2-july-26
//   assignment : Binary Search Tree
#include<stdio.h>
#include<stdlib.h>
void clear_stdin_buffer()
{
while(getchar()!='\n');
}

struct bst_node                                 //bst node 
{
int num;
struct bst_node *left,*right;
};
struct bst_root                                 //root node of bst
{
struct bst_node *root;
};

struct stack_node                              //stack 
{
struct bst_node *ptr;
struct stack_node *next;
};
struct stack_top
{
struct stack_node *stack_top;
};

void push(struct bst_node *p,struct stack_top *st)                  //push at stack
{
struct stack_node *t;
t=(struct stack_node *)malloc(sizeof(struct stack_node));
t->ptr=p;
t->next=NULL;
if(st->stack_top==NULL)st->stack_top=t;
else
{
t->next=st->stack_top;
st->stack_top=t;
}
}

struct bst_node * pop(struct stack_top *st)                     //remove from stack
{
struct stack_node *t;
struct bst_node *p;
if(st->stack_top==NULL)return NULL;
t=st->stack_top;
st->stack_top=st->stack_top->next;
p=t->ptr;
free(t);
return p;
}

int is_stack_empty(struct stack_top *st)                      //check stack is empty
{
return st->stack_top==NULL;
}

struct bst_node * element_at_top_of_stack(struct stack_top *st)    //return address in top of stack
{
if(st->stack_top==NULL)return NULL;
return st->stack_top->ptr;
}

struct queue_node                              //queue node 
{
struct bst_node *ptr;
struct queue_node *next;
};
struct queue_front_rear
{
struct queue_node *front;
struct queue_node *rear;
};

void add_to_queue(struct bst_node *p,struct queue_front_rear *fr)         //add in queue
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

struct bst_node * remove_from_queue(struct queue_front_rear *fr)       //remove from queue
{
struct bst_node *p;
struct queue_node *t;
if(fr->front==NULL)return NULL;
p=fr->front->ptr;
t=fr->front;
fr->front=fr->front->next;
free(t);
if(fr->front==NULL)fr->rear=NULL;
return p;
}

int is_queue_empty(struct queue_front_rear *fr)          //check queue is empty
{
return fr->front==NULL;
}

void insert(int num,struct bst_root *rt)           //insert in bst 
{
struct bst_node *t,*j;
t=rt->root;
while(t!=NULL)
{
if(t->num==num)return;
j=t;
if(t->num > num)t=t->left;
else t=t->right;
}
t=(struct bst_node *)malloc(sizeof(struct bst_node));
t->num=num;
t->left=NULL;
t->right=NULL;

if(rt->root==NULL)rt->root=t;
else
{
if(j->num > num)j->left=t;
else j->right=t;
}
}

void remove_from_bst(int num,struct bst_root *rt)      // remove from bst
{
struct bst_node **ptr2ptr;
struct bst_node *t,*j,*p1,*p2;
if(rt->root==NULL)return;
t=rt->root;
while(t!=NULL)
{
if(t->num==num)break;
j=t;
if(t->num > num)t=t->left;
else t=t->right;
}
if(t==NULL)
{
printf("%d does not exist\n",num);
return;
}
if(t==rt->root)ptr2ptr=&(rt->root);
else if(j->left==t)ptr2ptr=&(j->left);
else ptr2ptr=&(j->right);
if(t->right==NULL && t->left==NULL)//remove leaf node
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
p1->right=t->right;
p1->left=t->left;
*ptr2ptr=p1;
free(t);
}
}
}

void search(int num,struct bst_root *rt)          // search
{
int found;
struct bst_node *t;
if(rt->root==NULL)return;
found=0;
t=rt->root;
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
if(found==0)
{
printf("%d does not exist\n",num);
}
else printf("%d is exist\n",num);
}

void inorder_traversal_without_recursion(struct bst_root *rt)
{
struct bst_node *t,*j;
struct stack_top st;
if(rt->root==NULL)return;
st.stack_top=NULL;
for(t=rt->root;t!=NULL;t=t->left)push(t,&st);
while(!is_stack_empty(&st))
{
j=pop(&st);
printf("%d\n",j->num);
for(t=j->right;t!=NULL;t=t->left)push(t,&st);
}
}

void __inorder_traversal_with_recursion(struct bst_node *t)
{
if(t==NULL)return;
__inorder_traversal_with_recursion(t->left);
printf("%d\n",t->num);
__inorder_traversal_with_recursion(t->right);
}

void inorder_traversal_with_recursion(struct bst_root *rt)
{
__inorder_traversal_with_recursion(rt->root);
}

void level_order_traversal(struct bst_root *rt)
{
struct queue_front_rear fr;
struct bst_node *t;
int x,j;
int how_many_added_to_queue;
if(rt->root==NULL)return;
fr.front=NULL;
fr.rear=NULL;
add_to_queue(rt->root,&fr);
how_many_added_to_queue=1;
while(!is_queue_empty(&fr))
{
x=0;
for(j=1;j<=how_many_added_to_queue;++j)
{
t=remove_from_queue(&fr);
printf("%d   ",t->num);
if(t->left!=NULL)
{
add_to_queue(t->left,&fr);
++x;
}
if(t->right!=NULL)
{
add_to_queue(t->right,&fr);
x++;
}
}
printf("\n");
how_many_added_to_queue=x;
}
}

int height_of_tree_without_recursion(struct bst_root *rt)
{
struct bst_node *t;
int x,j;
int height=0;
int how_many_added_to_queue;
struct queue_front_rear fr;
fr.front=NULL;
fr.rear=NULL;
if(rt->root==NULL)return height;
add_to_queue(rt->root,&fr);
how_many_added_to_queue=1;
while(!is_queue_empty(&fr))
{
x=0;
for(j=1;j<=how_many_added_to_queue;j++)
{
t=remove_from_queue(&fr);
if(t->left!=NULL)
{
add_to_queue(t->left,&fr);
x++;
}
if(t->right!=NULL)
{
add_to_queue(t->right,&fr);
x++;
}
}
how_many_added_to_queue=x;
++height;
}
return height;
}

int __height_of_tree_with_recursion(struct bst_node *t)
{
if(t==NULL)return 0;
int left_height=__height_of_tree_with_recursion(t->left);
int right_height=__height_of_tree_with_recursion(t->right);
if(left_height > right_height)return left_height+1;
else return right_height+1;
}

int height_of_tree_with_recursion(struct bst_root *rt)
{
return __height_of_tree_with_recursion(rt->root);
}

void preorder_traversal_without_recursion(struct bst_root *rt)
{
struct bst_node *t;
struct stack_top st;
if(rt->root==NULL)return;
st.stack_top=NULL;
push(rt->root,&st);
while(!is_stack_empty(&st))
{
t=pop(&st);
printf("%d\n",t->num);
if(t->right!=NULL)push(t->right,&st);
if(t->left!=NULL)push(t->left,&st);
}
}

void __preorder_traversal_with_recursion(struct bst_node *t)
{
if(t==NULL)return;
printf("%d\n",t->num);
__preorder_traversal_with_recursion(t->left);
__preorder_traversal_with_recursion(t->right);
}

void preorder_traversal_with_recursion(struct bst_root *rt)
{
__preorder_traversal_with_recursion(rt->root);
}

void postorder_traversal_without_recursion(struct bst_root *rt)
{
struct bst_node *t;
struct stack_top st;
st.stack_top=NULL;
t=rt->root;
while(1)
{
while(t!=NULL)
{
if(t->right!=NULL)
{
push(t->right,&st);
} 
push(t,&st);
t=t->left;
}
t=pop(&st);
if(t->right!=NULL && element_at_top_of_stack(&st)==t->right)
{
pop(&st);
push(t,&st);
t=t->right;
}
else
{
printf("%d\n",t->num);
t=NULL;
}
if(is_stack_empty(&st))break;
}
}

void __postorder_traversal_with_recursion(struct bst_node *t)
{
if(t==NULL)return;
__postorder_traversal_with_recursion(t->left);
__postorder_traversal_with_recursion(t->right);
printf("%d\n",t->num);
}

void postorder_traversal_with_recursion(struct bst_root *rt)
{
__postorder_traversal_with_recursion(rt->root);
}

void clear_all(struct bst_root *rt)
{
struct bst_node *t;
struct queue_front_rear fr;
int x,j;
int how_many_added_to_queue;
if(rt->root==NULL)return;
fr.front=NULL;
fr.rear=NULL;
add_to_queue(rt->root,&fr);
how_many_added_to_queue=1;
while(!is_queue_empty(&fr))
{
x=0;
for(j=1;j<=how_many_added_to_queue;++j)
{
t=remove_from_queue(&fr);
if(t->right!=NULL)
{
add_to_queue(t->right,&fr);
x++;
}
if(t->left!=NULL)
{
add_to_queue(t->left,&fr);
x++;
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
scanf("%d",&num);
clear_stdin_buffer();
insert(num,&rt);
}else if(choice==2)
{
printf("Enter number: ");
scanf("%d",&num);
clear_stdin_buffer();
remove_from_bst(num,&rt);
}else if(choice==3)
{
printf("Enter number: ");
scanf("%d",&num);
clear_stdin_buffer();
search(num,&rt);
}else if(choice==4)
{
inorder_traversal_without_recursion(&rt);
}else if(choice==5)
{
inorder_traversal_with_recursion(&rt);
}else if(choice==6)
{
level_order_traversal(&rt);
}else if(choice==7)
{
printf("Height of Tree: %d\n",height_of_tree_without_recursion(&rt));
}else if(choice==8)
{
printf("Height of Tree: %d\n",height_of_tree_with_recursion(&rt));
}else if(choice==9)
{
preorder_traversal_without_recursion(&rt);
}else if(choice==10)
{
preorder_traversal_with_recursion(&rt);
}else if(choice==11)
{
postorder_traversal_without_recursion(&rt);
}else if(choice==12)
{
postorder_traversal_with_recursion(&rt);
}else if(choice==13)
{
clear_all(&rt);
break;
}else
{
printf("invalid choice\n");
}
}
return 0;
}
