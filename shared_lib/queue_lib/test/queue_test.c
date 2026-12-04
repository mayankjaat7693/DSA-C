#include<queue.h>
#include<stdio.h>
void clear_stdin_buffer()
{
while(getchar()!='\n');
}
int main()
{
int arr[10];
int array[10];
queue *qu;
int status,i;

qu=create_queue(&status);
if(status==LOW_MEMORY){
printf("your system memory is LOW!!!\n");
return 1;
}else if(status==SUCCESS){
printf("queue created!!\n");
}

for(i=0;i<10;i++){
printf("Enter a number: ");
scanf("%d",&arr[i]);
clear_stdin_buffer();
queue_insert(qu,(void *)arr[i],&status);
if(status==NULL_POINTER){
printf("your given queue pointer is NULL\n");
return 2;
}
if(status==LOW_MEMORY){
printf("your system memory is LOW!!!\n");
return 1;
}
if(status==SUCCESS){
printf("push done : %d\n",i);
}
}

for(i=0;i<=5;i++){
array[i]=(int)queue_remove(qu,&status);
if(status==NULL_POINTER){
printf("your given queue pointer is NULL\n");
return 2;
}
if(status==EMPTY_QUEUE){
printf("queue is Empty!!!\n");
return 1;
}
if(status==SUCCESS){
printf("pop(%d): %d\n",i,array[i]);
}
}
clear_queue(qu,&status);
if(status==NULL_POINTER){
printf("your given queue pointer is NULL\n");
return 2;
}
if(status==SUCCESS){
printf("queue clear done\n");
}

for(i=6;i<=8;i++){
array[i]=(int)queue_remove(qu,&status);
if(status==NULL_POINTER){
printf("your given queue pointer is NULL\n");
return 2;
}
if(status==EMPTY_QUEUE){
printf("queue is Empty!!!\n");
return 1;
}
if(status==SUCCESS){
printf("pop(%d): %d\n",i,array[i]);
}
}
destroy_queue(qu,&status);
if(status==NULL_POINTER){
printf("your given queue pointer is NULL\n");
return 2;
}
if(status==SUCCESS){
printf("queue destroy\n");
}

for(i=9;i<=9;i++){
array[i]=(int)queue_remove(qu,&status);
if(status==NULL_POINTER){
printf("your given stack pointer is NULL\n");
return 2;
}
if(status==EMPTY_QUEUE){
printf("queue is Empty!!!\n");
return 1;
}
if(status==SUCCESS){
printf("pop(%d): %d\n",array[i]);
}
}
return 0;
}  
