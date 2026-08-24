// " Name : Mayank Jaat
//   date : 15-july-26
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
struct bst_node *root;     //bst global pointer

struct stack_node
{
struct bst_node *ptr;
struct stack_node *next;
};
struct stack_node *stack_top;                  //stack global pointer

void push(struct bst_node *p)
{
struct stack_node *t;
t=(struct stack_node *)malloc(sizeof(struct stack_node));
t->ptr=p;
t->next=stack_top;
stack_top=t;
}

struct bst_node * pop()
{
struct stack_node *t;
struct bst_node *p;
if(stack_top==NULL)return NULL;
p=stack_top->ptr;
t=stack_top;
stack_top=stack_top->next;
free(t);
return (p);
}

int is_stack_empty()
{
return stack_top==NULL;
}

struct bst_node * element_at_top_of_stack()
{
if(stack_top==NULL)return NULL;
return stack_top->ptr;
}

struct queue_node 
{
struct bst_node *ptr;
struct queue_node *next;
};
struct queue_node *queue_front;                      //queue global pointer
struct queue_node *queue_rear;                       //queue global pointer

void add_to_queue(struct bst_node *p)
{
struct queue_node *t;
t=(struct queue_node *)malloc(sizeof(struct queue_node));
t->ptr=p;
t->next=NULL;
if(queue_front==NULL)queue_front=queue_rear=t;
else 
{
queue_rear->next=t;
queue_rear=t;
}
}

struct bst_node * remove_from_queue()
{
struct bst_node *p;
struct queue_node *t;
p=queue_front->ptr;
t=queue_front;
queue_front=queue_front->next;
free(t);
if(queue_front==NULL)queue_rear=NULL;
return (p);
}

int is_queue_empty()
{
return queue_front==NULL;
}

void insert(int num)
{
struct bst_node *t,*j;
t=root;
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
if(root==NULL)
{
root=t;
return;
}
if(j->num > t->num)j->left=t;
else j->right=t;
}

void remove_from_bst(int num)
{
struct bst_node *t,*j,*p1,*p2;
struct bst_node **ptr2ptr;
t=root;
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
}else if(root==t)ptr2ptr=&root;
else if(j->left==t)ptr2ptr=&(j->left);
else ptr2ptr=&(j->right);

if(t->left==NULL && t->right==NULL)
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
else 
{
//inorder predecessor else(t->left!=NULL) bcz (t->right==NULL)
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
}

void search(int num)
{
struct bst_node *t;
int found=0;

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
struct bst_node *t,*j;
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

void __inorder_traversal_using_recursion(struct bst_node *t)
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
int how_many_added_to_queue;
int x,j;
struct bst_node *t;
if(root==NULL)return;
queue_front=NULL;
queue_rear=NULL;
add_to_queue(root);
how_many_added_to_queue=1;
while(!is_queue_empty())
{
x=0;
for(j=1;j<=how_many_added_to_queue;++j)
{
t=remove_from_queue();
printf("%d    ",t->num);
if(t->left!=NULL)
{
add_to_queue(t->left);
x++;
}
if(t->right!=NULL)
{
add_to_queue(t->right);
x++;
}
}
printf("\n");
how_many_added_to_queue=x;
}
}

int height_of_tree_without_recursion()
{
struct bst_node *t;
int x,j;
int height=0;
int how_many_added_to_queue;

if(root==NULL)return height;
queue_front=NULL;
queue_rear=NULL;
add_to_queue(root);
how_many_added_to_queue=1;
while(!is_queue_empty())
{
x=0;
for(j=1;j<=how_many_added_to_queue;++j)
{
t=remove_from_queue();
if(t->left!=NULL)
{
add_to_queue(t->left);
x++;
}
if(t->right!=NULL)
{
add_to_queue(t->right);
x++;
}
}
how_many_added_to_queue=x;
height++;
}
return height;
}

int __height_of_tree_using_recursion(struct bst_node *t)
{
int left_height;
int right_height;
if(t==NULL)return 0;
left_height=__height_of_tree_using_recursion(t->left);
right_height=__height_of_tree_using_recursion(t->right);
if(left_height>right_height)return left_height+1;
else return right_height+1;
}

void height_of_tree_using_recursion()
{
int height;
height=__height_of_tree_using_recursion(root);
printf("Height of Tree: %d\n",height);
}

void preorder_traversal_without_recursion()
{
struct bst_node *t;
if(root==NULL)return;
stack_top=NULL;
t=root;
push(t);
while(!is_stack_empty())
{
t=pop();
printf("%d\n",t->num);
if(t->right!=NULL)push(t->right);
if(t->left!=NULL)push(t->left);
}
}

void __preorder_traversal_using_recursion(struct bst_node *t)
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
struct bst_node *t;
if(root==NULL)return;
stack_top=NULL;
t=root;
while(1)
{
while(t!=NULL)
{
if(t->right!=NULL)
{
push(t->right);
}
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

void __postorder_traversal_using_recursion(struct bst_node *t)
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

void clear_all()
{
int how_many_added_to_queue;
int x,j;
struct bst_node *t;
if(root==NULL)return;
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
x++;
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
root=NULL;
}


int main()
{
int num;
int choice;

root=NULL;
stack_top=NULL;
queue_front=NULL;
queue_rear=NULL;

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
printf("Enter your choice: ");
scanf("%d",&choice);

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
clear_stdin_buffer();
remove_from_bst(num);
}else if(choice==3)
{
printf("Enter a number:   ");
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
height_of_tree_using_recursion();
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
clear_all();
break;
}else
{
printf("Invalid choice!\nplease choose currect choice\n");
}
}
return 0;
} 
