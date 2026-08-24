// shell sort algorithm using recursion ,recursion stand for call function self multi times
//sort unsorted array in ascending and discending sorted order array
#include<stdio.h>
#include<stdlib.h>
int* get_requirement(int *cc)
{
int *t;
int requirement;
int i;

printf("How many number are you feed: ");
scanf("%d",&requirement);

t=(int *)malloc(sizeof(int)*requirement);
if(t==NULL)return NULL;

for(i=0;i<requirement;++i)
{
printf("Enter a number:     ");
scanf("%d",&t[i]);
}

*cc=requirement;
return t;
}

int ___ascending_order(int *ptr,int distance,int e,int f,int num)
{
if(f<0)return f;
if(ptr[f]<num)return f;
ptr[f+distance]=ptr[f];
___ascending_order(ptr,distance,e,f-distance,num);
}

void __ascending_order(int *ptr,int sz,int distance,int e)
{
int g;
int num;
if(e>=sz)return;
num=ptr[e];
g=___ascending_order(ptr,distance,e,e-distance,num);
ptr[g+distance]=num;
__ascending_order(ptr,sz,distance,e+distance);
}

void _ascending_order(int *ptr,int sz,int distance)
{
if(distance<=0)return;
__ascending_order(ptr,sz,distance,distance);
_ascending_order(ptr,sz,distance-1);
}

int* ascending_order(int *ptr,int sz)
{
_ascending_order(ptr,sz,3);
return ptr;
}

int* ___descending_order(int distance,int f,int *p2,int num)
{
if(f<0)return p2;
if(num<*p2)return p2;
*(p2+distance)=*p2;
___descending_order(distance,f-distance,p2-distance,num);
}

void __descending_order(int *ptr,int sz,int distance,int e)
{
if(e>=sz)return;
int *p1,*p2;
p1=ptr+e;
int num=*p1;
p2=p1-distance;
int *g;
g=___descending_order(distance,e-distance,p2,num);
*(g+distance)=num;
__descending_order(ptr,sz,distance,e+distance);
}

void _descending_order(int *ptr,int sz,int distance)
{
if(distance<=0)return;
__descending_order(ptr,sz,distance,distance);
_descending_order(ptr,sz,distance-1);
}

int* descending_order(int *ptr,int sz)
{
_descending_order(ptr,sz,3);
return ptr;
}


int main()
{
int count;
int i;
int *p,*t,*z;

z=get_requirement(&count);
if(z==NULL)
{
printf("Low Memory\n");
return 0;
}

p=ascending_order(z,count);
printf("Ascending order\n");
for(i=0;i<count;++i)printf("%d\n",p[i]);

t=descending_order(p,count);
printf("Descending order\n");
for(i=0;i<count;++i)printf("%d\n",t[i]);

free(z);
return 0;
}
