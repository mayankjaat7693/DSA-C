#ifndef __binary_search_tree__
#define __binary_search_tree__
enum _status
{
BST_SUCCESS,
BST_FAILURE,
BST_LOW_MEMORY,
BST_EMPTY_STACK,
BST_EMPTY_QUEUE,
BST_EMPTY_BST,
BST_NULL_POINTER,
BST_DUPLICATE,
BST_NOT_EXIST,
BST_FOUND,
BST_STACK_ERROR,
BST_QUEUE_ERROR
};

typedef struct bst_node
{
void *element;
struct bst_node *left,*right;
}bst_node;

typedef struct bst
{
bst_node *root;
}bst;

bst *create_bst(int *status);
void insert_at_bst(bst *bs,void *element,int *status);
void *remove_from_bst(bst *bs,void *element,int *status);
void search_bst(bst *bs,void *element,int *status);
void inorder_traversal(bst *bs,int *status);
void inorder_traversal_with_recursion(bst *bs,int *status);
void preorder_traversal(bst *bs,int *status);
void preorder_traversal_with_recursion(bst *bs,int *status);
void postorder_traversal(bst *bs,int *status);
void postorder_traversal_with_recursion(bst *bs,int *status);
void level_order_traversal(bst *bs,int *status);
int height_of_tree(bst *bs,int *status);
int height_of_tree_with_recursion(bst *bs,int *status);
int count_bst_node(bst *bs,int *status);
void clear_bst(bst *bs,int *status);
void destroy_bst(bst *bs,int *status);
#endif
