#ifndef __array_lib__
#define __array_lib__
enum _array_status
{
ARR_SUCCESS,
ARR_FAILURE,
ARR_LOW_MEMORY,
ARR_NULL_POINTER,
ARR_EMPTY_ARRAY,
ARR_ARRAY_FULL
};

typedef struct array_node
{
void *element;
int t_element;
int arr_size;
array_node *next;
}array_node;

typedef struct array
{
array_node *start,*end;
}array;

array *create_array(int arr_size,int *status);
void array_insert_at_start(array *arr,void *element,int *status);
void array_insert_at_end(array *arr,void *element,int *status);
void array_insert_at_position(array *arr,void *element,int pos,int *status);
void *array_delete_from_start(array *arr,int *status);
void *array_delete_from_end(array *arr,int *status);
void *array_delete_from_position(array *arr,int pos,int *status);
void array_search(array *arr,void *element,int *status);
void *array_get_element(array *arr,int pos,int *status);
void *array_set_element(array *arr,void *element,int pos,int *status);
void array_binary_search(array *arr,void *element,int *status);
void array_reverse(array *arr,int *status);
array *array_sort(array *arr,int *status);
void *minimum_element(array *arr,int *status);
void *minimum_element(array *arr,int *status);
array merge_array(array *arr,array *arr,int *status);
void array_traversal(array *arr,int *status);
#endif


