#include<array.h>
#include<stdio.h>
#include<stdlib.h>
array *create_array(int arr_size,int *status)
{
array *arr;
arr=(array *)malloc(sizeof(array)*arr_size);
if(!arr){
if(status)*status=ARR_LOW_MEMORY;
return arr;
}
arr->next=NULL;
if(status)*status=ARR_SUCCESS;
return arr;
}
void array_insert_at_start(array *arr,void *element,int *status)
{
array_node *arr_node;
if(!arr){
if(status)*status=ARR_NULL_POINTER;
return;
}
arr_node=(array_node *)malloc(sizeof(array_node));
if(!arr_node){
if(status)*status=ARR_LOW_MEMORY;
return;
}
arr_node->element=element;
arr_node->next=NULL;
arr->start=arr->end=arr_node;
if(status)*status=ARR_SUCCESS;
}
void array_insert_at_end(array *arr,void *element,int *status)
{
array_node *arr_node;
if(!arr){
if(status)*status=ARR_NULL_POINTER;
return;
}
if(!arr->start){
if(status)*status=ARR_EMPTY_ERROR;
return;
}
arr_node=(array_node *)malloc(sizeof(array_node));
if(!arr_node){
if(status)*status=ARR_LOW_MEMORY;
return;
}
arr_node->element=element;
arr_node->next=NULL;
arr->end->next=arr_node;
arr->end=arr_node;
if(status)*status=ARR_SUCCESS;
}

void array_insert_at_position(array *arr,void *element,int pos,int *status)

{
array_node *arr_node,*p1,*p2;
int x;
if(!arr){
if(status)*status=ARR_NULL_POINTER;
return;
}
if(!arr->start){
if(status)*status=ARR_EMPTY_ARRAY;
return;
}
arr_node=(array_node *)malloc(sizeof(array_node));
if(!arr_node){
if(status)*status=:ARR_LOW_MEMORY;
return;
}
arr_node->element=element;
arr_node->next=NULL;
p1=arr->start;
x=0;
while(p1!=NULL && x<pos)
{
p2=p1;
p1=p1->next;
x++;
}
if(p1==arr->start)
{
arr_node->next=arr->start;
arr->start=arr_node;
if(status)*status=ARR_SUCCESS;
return;
}
if(p1==NULL)
{
arr->end->next=arr_node;
arr->end=arr_node;
if(status)*status=ARR_SUCCESS;
return;
}
p2->next=arr_node;
arr_node->next=p1;
if(status)*status=ARR_SUCCESS;
}

void *array_delete_from_start(array *arr,int *status)
{
void *element;
array_node *arr_node;
if(!arr){
if(status)*status=ARR_NULL_POINTER;
return NULL;
}
if(!arr->start){
if(status)*status=ARR_EMPTY_ARRAY;
return NULL;
}
arr_node=arr->start;
arr->start=arr->start->next;
element=arr_node-element;
free(arr_node);
if(status)*status=ARR_SUCCESS;
return element;
}
void *array_delete_from_end(array *arr,int *status)
{
void *element;
array_node *arr_node;
if(!arr){
if(status)*status=SUCCESS;

}
}

void *array_delete_from_position(array *arr,int pos,int *status)
{

}
void array_search(array *arr,void *element,int *status)
{

}
void *array_get_element(array *arr,int pos,int *status)
{

}
void *array_set_element(array *arr,void *element,int pos,int *status)
{

}
void array_binary_search(array *arr,void *element,int *status)
{

}
void array_reverse(array *arr,int *status)
{

}
array *array_sort(array *arr,int *status)
{

}
void *minimum_element(array *arr,int *status)
{

}
void *minimum_element(array *arr,int *status)
{

}
array merge_array(array *arr,array *arr,int *status)
{
}
void array_traversal(array *arr,int *status)
{
}

