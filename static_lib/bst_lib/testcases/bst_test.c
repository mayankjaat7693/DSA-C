#include<bst-lib.h>
#include<stdio.h>
void clear_stdin_buffer()
{
while(getchar()!='\n');
}

int main()
{
int choice;
int num;
bst *bs;
int status;
int height;
int count;

do{
printf("1.Create bst\n");
printf("2.Insert at bst\n");
printf("3.remove from bst\n");
printf("4.Search in bst\n");
printf("5.inorder traversal\n");
printf("6.inorder traversal using recursion\n");
printf("7.preorder traversal\n");
printf("8.preorder traversal with recursion\n");
printf("9.postorder traversal\n");
printf("10.postorder traversal with recursion\n");
printf("11.level order traversal\n");
printf("12.height of tree\n");
printf("13.height of tree using recursion\n");
printf("14.count node\n");
printf("15.clear tree\n");
printf("16.destroy tree\n");
printf("17.exit\n");
printf("Enter choice: ");
scanf("%d",&choice);
clear_stdin_buffer();
if(choice==1){
bs=create_bst(&status);
if(status==BST_LOW_MEMORY){
printf("Not Create BST\n");
}if(status==BST_SUCCESS){
printf("Created BST\n");
}
}else if(choice==2){
printf("Enter a number: ");
scanf("%d",&num);
clear_stdin_buffer();
insert_at_bst(bs,(void *)num,&status);
if(status!=BST_SUCCESS){
printf("Not Insert at BST\n");
}else printf("Inserted at bst\n");
}else if(choice==3){
printf("Enter number: ");
scanf("%d",&num);
clear_stdin_buffer();
num=(int)remove_from_bst(bs,(void *)num,&status);
if(status!=BST_SUCCESS){
printf("Not remove from bst\n");
}
else printf("Removed from bst : %d\n",num);
}else if(choice==4){
printf("Enter number: ");
scanf("%d",&num);
clear_stdin_buffer();
search_bst(bs,(void *)num,&status);
if(status!=BST_FOUND){
printf("That number not exist\n");
}
if(status==BST_FOUND){
printf("This number is exist\n");
continue;
}
}else if(choice==5){
inorder_traversal(bs,&status);
if(status!=BST_SUCCESS){
printf("Not traverse\n");
continue;
}
}else if(choice==6){
inorder_traversal_with_recursion(bs,&status);
if(status!=BST_SUCCESS){
printf("Not traversal\n");
continue;
}
}else if(choice==7){
preorder_traversal(bs,&status);
if(status!=BST_SUCCESS){
printf("Not traversal\n");
continue;
}
}else if(choice==8){
preorder_traversal_with_recursion(bs,&status);
if(status!=BST_SUCCESS){
printf("Not traversed\n");
continue;
}
}else if(choice==9){
postorder_traversal(bs,&status);
if(status!=BST_SUCCESS){
printf("Not traversed\n");
continue;
}
}else if(choice==10){
postorder_traversal_with_recursion(bs,&status);
if(status!=BST_SUCCESS){
printf("Not traversed\n");
continue;
}
}else if(choice==11){
level_order_traversal(bs,&status);
if(status!=BST_SUCCESS){
printf("Not traversal\n");
continue;
}
}else if(choice==12){
height=height_of_tree(bs,&status);
if(status!=BST_SUCCESS){
printf("No Height\n");
continue;
}
printf("Height of Tree: %d\n",height);
}else if(choice==13){
height=height_of_tree_with_recursion(bs,&status);
if(status!=BST_SUCCESS){
printf("No Height\n");
continue;
}
printf("Height of tree: %d\n",height);
}else if(choice==14){
count=count_bst_node(bs,&status);
if(status!=BST_SUCCESS){
printf("Not count node\n");
continue;
}
printf("Total Node: %d\n",count);
}else if(choice==15){
clear_bst(bs,&status);
if(status!=BST_SUCCESS){
printf("Not clear bst\n");
continue;
}
}else if(choice==16){
destroy_bst(bs,&status);
if(status!=BST_SUCCESS){
printf("Not destroy bst\n");
continue;
}
}else if(choice<=0 && choice>17){
printf("invalid choice!!\n");
}
}while(choice!=17);
destroy_bst(bs,&status);
return 0;
}
