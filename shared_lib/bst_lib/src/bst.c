#include<bst-lib.h>
#include<stdio.h>
#include<stdlib.h>
#include<stack.h>
#include<queue.h>

bst *create_bst(int *status)
{
bst *bs;
bs=(bst *)malloc(sizeof(bst));
if(!bs){
if(status)*status=BST_LOW_MEMORY;
}
bs->root=NULL;
if(status)*status=BST_SUCCESS;
return bs;
}

void insert_at_bst(bst *bs,void *element,int *status)
{
bst_node *bs_node,*p1,*p2;
if(!bs){
if(status)*status=BST_NULL_POINTER;
return;
}
if(!bs->root){
bs_node=(bst_node *)malloc(sizeof(bst_node));
if(!bs_node){
if(status)*status=BST_LOW_MEMORY;
return;
}
bs_node->element=element;
bs_node->left=bs_node->right=NULL;
bs->root=bs_node;
if(status)*status=BST_SUCCESS;
return;
}
p1=bs->root;
while(p1!=NULL)
{
if(p1->element==element){
if(status)*status=BST_DUPLICATE;
return;
}
p2=p1;
if(p1->element > element)p1=p1->left;
else p1=p1->right;
}
bs_node=(bst_node*)malloc(sizeof(bst_node));
if(!bs_node){
if(status)*status=BST_LOW_MEMORY;
return;
}
bs_node->element=element;
bs_node->left=bs_node->right=NULL;
if(p2->element > bs_node->element)p2->left=bs_node;
else p2->right=bs_node;
if(status)*status=BST_SUCCESS;
}

void *remove_from_bst(bst *bs,void *element,int *status)
{
bst_node *t,*p1,*p2,*j,**ptr2ptr;
if(!bs){
if(status)*status=BST_NULL_POINTER;
return NULL;
}
if(!bs->root){
if(status)*status=BST_EMPTY_BST;
return NULL;
}
t=bs->root;
while(t!=NULL)
{
if(t->element==element){
break;
}
j=t;
if(t->element > element)t=t->left;
else t=t->right;
}
if(!t){
if(status)*status=BST_NOT_EXIST;
return NULL;
}
if(t==bs->root)ptr2ptr=&(bs->root);
else if(j->left==t)ptr2ptr=&(j->left);
else if(j->right==t)ptr2ptr=&(j->right);
if(t->left==NULL && t->right==NULL)
{
element=t->element;
*ptr2ptr=NULL;
free(t);
if(status)*status=BST_SUCCESS;
return element;
}
if(t->right!=NULL)
{
p1=t->right;
while(p1->left!=NULL)
{
p2=p1;
p1=p1->left;
}
if(p1==t->right){
element=t->element;
p1->left=t->left;
*ptr2ptr=p1;
free(t);
if(status)*status=BST_SUCCESS;
return element;
}
p2->left=p1->right;
p1->right=t->right;
p1->left=t->left;
*ptr2ptr=p1;
element=t->element;
free(t);
if(status)*status=BST_SUCCESS;
return element;
}
else 
{
p1=t->left;
while(p1->right!=NULL)
{
p2=p1;
p1=p1->right;
}
if(p1==t->left)
{
p1->right=t->right;
*ptr2ptr=p1;
element=t->element;
free(t);
if(status)*status=BST_SUCCESS;
return element;
}
p2->right=p1->left;
p1->left=t->left;
p1->right=t->right;
*ptr2ptr=p1;
element=t->element;
free(t);
if(status)*status=BST_SUCCESS;
return element;
}
}

void search_bst(bst *bs,void *element,int *status)
{
bst_node *bs_node;
if(!bs){
if(status)*status=BST_NULL_POINTER;
return;
}
if(!bs->root){
if(status)*status=BST_EMPTY_BST;
return;
}
bs_node=bs->root;
while(bs_node!=NULL)
{
if(bs_node->element==element)
{
if(status)*status=BST_FOUND;
return;
}
if(bs_node->element > element)bs_node=bs_node->left;
else bs_node=bs_node->right;
}
if(bs_node==NULL){
if(status)*status=BST_NOT_EXIST;
return;
}
}

void inorder_traversal(bst *bs,int *status)
{
bst_node *bs_node,*p1;
stack *stk;
int num;
int statuss;

stk=create_stack(&statuss);
if(statuss!=STACK_SUCCESS)
{
if(status)*status=BST_LOW_MEMORY;
return;
}

if(!bs){
if(status)*status=BST_NULL_POINTER;
destroy_stack(stk,NULL);
return;
}
if(!bs->root){
if(status)*status=BST_EMPTY_BST;
destroy_stack(stk,NULL);
return;
}
for(bs_node=bs->root;bs_node!=NULL;bs_node=bs_node->left){
stack_push(stk,bs_node,&statuss);
if(statuss!=STACK_SUCCESS){
if(status)*status=BST_STACK_ERROR;
destroy_stack(stk,NULL);
return;
}
}
while(!stack_is_empty(stk,NULL))
{
p1=stack_pop(stk,NULL);
printf("%d\n",num=(int)p1->element);
for(bs_node=p1->right;bs_node!=NULL;bs_node=bs_node->left){
stack_push(stk,bs_node,&statuss);
if(statuss!=STACK_SUCCESS){
if(status)*status=BST_STACK_ERROR;
destroy_stack(stk,NULL);
return;
}
}
}
destroy_stack(stk,NULL);
if(status)*status=BST_SUCCESS;
}

void __inorder_traversal_with_recursion(bst_node *bs_node)
{
int num;
if(!bs_node)return;
__inorder_traversal_with_recursion(bs_node->left);
printf("%d\n",num=(int)bs_node->element);
__inorder_traversal_with_recursion(bs_node->right);
}

void inorder_traversal_with_recursion(bst *bs,int *status)
{
__inorder_traversal_with_recursion(bs->root);
if(status)*status=BST_SUCCESS;
}

void preorder_traversal(bst *bs,int *status)
{
bst_node *bs_node,*p1;
stack *stk;
int statuss;
int num;

stk=create_stack(&statuss);
if(!stk){
if(status)*status=BST_STACK_ERROR;
return;
}
if(!bs){
if(status)*status=BST_NULL_POINTER;
destroy_stack(stk,NULL);
return;
}
if(!bs->root){
if(status)*status=BST_EMPTY_BST;
destroy_stack(stk,NULL);
return;
}
bs_node=bs->root;
stack_push(stk,bs_node,&statuss);
if(statuss!=STACK_SUCCESS){
if(status)*status=BST_STACK_ERROR;
destroy_stack(stk,NULL);
return;
}
while(!stack_is_empty(stk,NULL))
{
p1=stack_pop(stk,NULL);
printf("%d\n",num=(int)p1->element);
if(p1->right!=NULL){
stack_push(stk,p1->right,&statuss);
if(statuss!=STACK_SUCCESS){
if(status)*status=BST_STACK_ERROR;
destroy_stack(stk,NULL);
return;
}
}
if(p1->left!=NULL){
stack_push(stk,p1->left,&statuss);
if(statuss!=STACK_SUCCESS){
if(status)*status=BST_STACK_ERROR;
destroy_stack(stk,NULL);
return;
}
}
}
destroy_stack(stk,NULL);
if(status)*status=BST_SUCCESS;
}

void __preorder_traversal_with_recursion(bst_node *bs_node)
{
int num;
if(!bs_node)return;
printf("%d\n",num=(int)bs_node->element);
__preorder_traversal_with_recursion(bs_node->left);
__preorder_traversal_with_recursion(bs_node->right);
}

void preorder_traversal_with_recursion(bst *bs,int *status)
{
__preorder_traversal_with_recursion(bs->root);
if(status)*status=BST_SUCCESS;
}
void postorder_traversal(bst *bs,int *status)
{
bst_node *bs_node,*p1;
stack *stk;
int statuss;
int num;
stk=create_stack(&statuss);
if(statuss!=STACK_SUCCESS){
if(status)*status=BST_STACK_ERROR;
return;
}

if(!bs){
if(status)*status=BST_NULL_POINTER;
destroy_stack(stk,NULL);
return;
}
if(!bs->root){
if(status)*status=BST_EMPTY_BST;
destroy_stack(stk,NULL);
return;
}
bs_node=bs->root;
while(1)
{
while(bs_node!=NULL)
{
if(bs_node->right!=NULL)
{
stack_push(stk,bs_node->right,&statuss);
if(statuss!=STACK_SUCCESS){
if(status)*status=BST_STACK_ERROR;
destroy_stack(stk,NULL);
return;
}
}
stack_push(stk,bs_node,&statuss);
if(statuss!=STACK_SUCCESS){
if(status)*status=BST_STACK_ERROR;
destroy_stack(stk,NULL);
return;
}
bs_node=bs_node->left;
}
bs_node=stack_pop(stk,NULL);
if(bs_node->right!=NULL && stack_element_at_top(stk,NULL)==bs_node->right)
{
stack_pop(stk,NULL);
stack_push(stk,bs_node,&statuss);
if(statuss!=STACK_SUCCESS){
if(status)*status=BST_STACK_ERROR;
destroy_stack(stk,NULL);
return;
}
bs_node=bs_node->right;
}
else 
{
printf("%d\n",num=(int)bs_node->element);
bs_node=NULL;
}
if(stack_is_empty(stk,NULL))break;
}
destroy_stack(stk,NULL);
if(status)*status=BST_SUCCESS;
}

void __postorder_traversal_with_recursion(bst_node *bs_node)
{
int num;
if(!bs_node)return;
__postorder_traversal_with_recursion(bs_node->left);
__postorder_traversal_with_recursion(bs_node->right);
printf("%d\n",num=(int)bs_node->element);
}

void postorder_traversal_with_recursion(bst *bs,int *status)
{
__postorder_traversal_with_recursion(bs->root);
if(status)*status=BST_SUCCESS;
}
void level_order_traversal(bst *bs,int *status)
{
queue *qu;
bst_node *bs_node;
int statuss;
int num,j;
int how_many_added_to_queue,x;
qu=create_queue(&statuss);
if(statuss!=QUEUE_SUCCESS){
if(status)*status=BST_QUEUE_ERROR;
return;
}

bs_node=bs->root;
if(!bs){
if(status)*status=BST_NULL_POINTER;
destroy_queue(qu,NULL);
return;
}
if(!bs->root){
if(status)*status=BST_EMPTY_BST;
destroy_queue(qu,NULL);
return;
}
queue_insert(qu,bs_node,&statuss);
if(statuss!=QUEUE_SUCCESS){
if(status)*status=BST_QUEUE_ERROR;
destroy_queue(qu,NULL);
return;
}
how_many_added_to_queue=1;
while(!queue_is_empty(qu,NULL))
{
x=0;
for(j=1;j<=how_many_added_to_queue;j++)
{
bs_node=queue_remove(qu,NULL);
printf("%d    ",num=(int)bs_node->element);
if(bs_node->left!=NULL)
{
queue_insert(qu,bs_node->left,&statuss);
if(statuss!=QUEUE_SUCCESS){
if(status)*status=BST_QUEUE_ERROR;
destroy_queue(qu,NULL);
return;
}
x++;
}
if(bs_node->right!=NULL)
{
queue_insert(qu,bs_node->right,&statuss);
if(statuss!=QUEUE_SUCCESS){
if(status)*status=BST_QUEUE_ERROR;
destroy_queue(qu,NULL);
return;
}
x++;
}
}
printf("\n");
how_many_added_to_queue=x;
}
destroy_queue(qu,NULL);
if(status)*status=BST_SUCCESS;
}
int height_of_tree(bst *bs,int *status)
{
queue *qu;
bst_node *bs_node;
int statuss;
int num,j;
int how_many_added_to_queue,x;
int height_of_trees=0;
qu=create_queue(&statuss);
if(statuss!=QUEUE_SUCCESS){
if(status)*status=BST_QUEUE_ERROR;
return 0;
}

if(!bs){
if(status)*status=BST_NULL_POINTER;
destroy_queue(qu,NULL);
return 0;
}
if(!bs->root){
if(status)*status=BST_EMPTY_BST;
destroy_queue(qu,NULL);
return 0;
}

bs_node=bs->root;
queue_insert(qu,bs_node,&statuss);
if(statuss!=QUEUE_SUCCESS){
if(status)*status=BST_QUEUE_ERROR;
destroy_queue(qu,NULL);
return 0;
}
how_many_added_to_queue=1;
while(!queue_is_empty(qu,NULL))
{
x=0;
for(j=1;j<=how_many_added_to_queue;j++)
{
bs_node=queue_remove(qu,NULL);
if(bs_node->left!=NULL)
{
queue_insert(qu,bs_node->left,&statuss);
if(statuss!=QUEUE_SUCCESS){
if(status)*status=BST_QUEUE_ERROR;
destroy_queue(qu,NULL);
return 0;
}
x++;
}
if(bs_node->right!=NULL)
{
queue_insert(qu,bs_node->right,&statuss);
if(statuss!=QUEUE_SUCCESS){
if(status)*status=BST_QUEUE_ERROR;
destroy_queue(qu,NULL);
return 0;
}
x++;
}
}
height_of_trees++;
how_many_added_to_queue=x;
}
destroy_queue(qu,NULL);
if(status)*status=BST_SUCCESS;
return height_of_trees;
}

int __height_of_tree_with_recursion(bst_node *bs_node)
{
if(!bs_node)return 0;
int left=__height_of_tree_with_recursion(bs_node->left);
int right=__height_of_tree_with_recursion(bs_node->right);
if(left > right)return left+1;
else return right+1;
}

int height_of_tree_with_recursion(bst *bs,int *status)
{
return __height_of_tree_with_recursion(bs->root);
}

int count_bst_node(bst *bs,int *status)
{
queue *qu;
bst_node *bs_node;
int statuss;
int num,j;
int how_many_added_to_queue,x;
int count_node=0;
qu=create_queue(&statuss);
if(statuss!=QUEUE_SUCCESS){
if(status)*status=BST_QUEUE_ERROR;
return 0;
}

if(!bs){
if(status)*status=BST_NULL_POINTER;
destroy_queue(qu,NULL);
return 0;
}
if(!bs->root){
if(status)*status=BST_EMPTY_BST;
destroy_queue(qu,NULL);
return 0;
}

bs_node=bs->root;
queue_insert(qu,bs_node,&statuss);
if(statuss!=QUEUE_SUCCESS){
if(status)*status=BST_QUEUE_ERROR;
destroy_queue(qu,NULL);
return 0;
}
how_many_added_to_queue=1;
while(!queue_is_empty(qu,NULL))
{
x=0;
for(j=1;j<=how_many_added_to_queue;j++)
{
bs_node=queue_remove(qu,NULL);
if(bs_node->left!=NULL)
{
queue_insert(qu,bs_node->left,&statuss);
if(statuss!=QUEUE_SUCCESS){
if(status)*status=BST_QUEUE_ERROR;
destroy_queue(qu,NULL);
return 0;
}
x++;
}
if(bs_node->right!=NULL)
{
queue_insert(qu,bs_node->right,&statuss);
if(statuss!=QUEUE_SUCCESS){
if(status)*status=BST_QUEUE_ERROR;
destroy_queue(qu,NULL);
return 0;
}
x++;
}
count_node++;
}
how_many_added_to_queue=x;
}
destroy_queue(qu,NULL);
if(status)*status=BST_SUCCESS;
return count_node;
}

void clear_bst(bst *bs,int *status)
{
queue *qu;
bst_node *bs_node;
int statuss;
int num,j;
int how_many_added_to_queue,x;

qu=create_queue(&statuss);
if(statuss!=QUEUE_SUCCESS){
if(status)*status=BST_QUEUE_ERROR;
return;
}

if(!bs){
if(status)*status=BST_NULL_POINTER;
destroy_queue(qu,NULL);
return;
}
if(!bs->root){
if(status)*status=BST_EMPTY_BST;
destroy_queue(qu,NULL);
return;
}

bs_node=bs->root;
queue_insert(qu,bs_node,&statuss);
if(statuss!=QUEUE_SUCCESS){
if(status)*status=BST_QUEUE_ERROR;
destroy_queue(qu,NULL);
return;
}

how_many_added_to_queue=1;
while(!queue_is_empty(qu,NULL))
{
x=0;
for(j=1;j<=how_many_added_to_queue;j++)
{
bs_node=queue_remove(qu,NULL);
if(bs_node->left!=NULL)
{
queue_insert(qu,bs_node->left,&statuss);
if(statuss!=QUEUE_SUCCESS){
if(status)*status=BST_QUEUE_ERROR;
destroy_queue(qu,NULL);
return;
}
x++;
}
if(bs_node->right!=NULL)
{
queue_insert(qu,bs_node->right,&statuss);
if(statuss!=QUEUE_SUCCESS){
if(status)*status=BST_QUEUE_ERROR;
destroy_queue(qu,NULL);
return;
}
x++;
}
free(bs_node);
}
how_many_added_to_queue=x;
}
destroy_queue(qu,NULL);
if(status)*status=BST_SUCCESS;
}

void destroy_bst(bst *bs,int *status)
{
if(!bs){
if(status)*status=BST_NULL_POINTER;
return;
}
clear_bst(bs,NULL);
free(bs);
if(status)*status=BST_SUCCESS;
}



