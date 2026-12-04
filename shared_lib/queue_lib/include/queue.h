#ifndef __queue_lib__
#define __queue_lib__

enum queue_status
{
QUEUE_SUCCESS,
QUEUE_FAILURE,
QUEUE_LOW_MEMORY,
QUEUE_NULL_POINTER,
QUEUE_EMPTY_QUEUE
};

typedef struct queue_node 
{
void *element;
struct queue_node *next;
}queue_node;

typedef struct queue
{
queue_node *front;
queue_node *rear;
}queue;

queue *create_queue(int *status);
void queue_insert(queue *qu,void *element,int *status);
void *queue_remove(queue *qu,int *status);
void * queue_element_at_top(queue *qu,int *status);
int queue_is_empty(queue *qu,int *status);
void clear_queue(queue *qu,int *status);
void destroy_queue(queue *qu,int *status);
#endif
