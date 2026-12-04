#include<queue.h>
#include<stdlib.h>
queue *create_queue(int *status)
{
queue *qu;
qu=(queue *)malloc(sizeof(queue));
if(!qu){
if(status)*status=QUEUE_LOW_MEMORY;
return qu;
}
qu->front=qu->rear=NULL;
if(status)*status=QUEUE_SUCCESS;
return qu;
}

void queue_insert(queue *qu,void *element,int *status)
{
queue_node *qu_node;
if(!qu){
if(status)*status=QUEUE_NULL_POINTER;
return;
}
qu_node=(queue_node *)malloc(sizeof(queue_node));
if(!qu_node){
if(status)*status=QUEUE_LOW_MEMORY;
return;
}
qu_node->element=element;
if(!qu->front){
qu->front=qu->rear=qu_node;
if(status)*status=QUEUE_SUCCESS;
return;
}
qu->rear->next=qu_node;
qu->rear=qu_node;
if(status)*status=QUEUE_SUCCESS;
}

void *queue_remove(queue *qu,int *status)
{
void *element;
queue_node *qu_node;
if(!qu){
if(status)*status=QUEUE_NULL_POINTER;
return NULL;
}
if(!qu->front){
if(status)*status=QUEUE_EMPTY_QUEUE;
return NULL;
}
qu_node=qu->front;
qu->front=qu->front->next;
element=qu_node->element;
free(qu_node);
if(status)*status=QUEUE_SUCCESS;
return element;
}

void *queue_element_at_top(queue *qu,int *status)
{
if(!qu){
if(status)*status=QUEUE_NULL_POINTER;
return NULL;
}
if(!qu->front){
if(status)*status=QUEUE_EMPTY_QUEUE;
return NULL;
}
if(status)*status=QUEUE_SUCCESS;
return qu->front->element;
}

int queue_is_empty(queue *qu,int *status)
{
if(!qu){
if(status)*status=QUEUE_NULL_POINTER;
return 1;
}
if(status)*status=QUEUE_SUCCESS;
return qu->front==NULL;
}

void clear_queue(queue *qu,int *status)
{
queue_node *qu_node;
if(!qu){
if(status)*status=QUEUE_NULL_POINTER;
return;
}
while(qu->front){
qu_node=qu->front;
qu->front=qu->front->next;
free(qu_node);
}
if(status)*status=QUEUE_SUCCESS;
}

void destroy_queue(queue *qu,int *status)
{
if(!qu){
if(status)*status=QUEUE_NULL_POINTER;
return;
}
clear_queue(qu,status);
free(qu);
if(status)*status=QUEUE_SUCCESS;
}










