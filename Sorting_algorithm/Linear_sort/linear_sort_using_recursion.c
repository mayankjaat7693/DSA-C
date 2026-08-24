// Linear sort (sorting by recursion)
#include<stdio.h>
#include<stdlib.h>
int* get_requirement(int *cc)
{
int *t;
int requirement;
int m;

printf("Enter how many number are you feed: ");
scanf("%d",&requirement);

t=(int *)malloc(sizeof(int)*requirement);
if(t==NULL)return NULL;
for(m=0;m<requirement;m++)
{
printf("Enter number: ");
scanf("%d",&t[m]);
}
*cc=requirement;
return t;
}

void __linear_sort_using_recursion(int *ptr,int sz,int e,int f)
{
int g;
if(f>sz)return;
if(ptr[e]>ptr[f])
{
g=ptr[e];
ptr[e]=ptr[f];
ptr[f]=g;
}
__linear_sort_using_recursion(ptr,sz,e,f+1);
}

void _linear_sort_using_recursion(int *ptr,int sz,int e)
{
if(e>=sz-1)return;
__linear_sort_using_recursion(ptr,sz,e,e+1);
_linear_sort_using_recursion(ptr,sz,e+1);
}

int* linear_sort_using_recursion(int *ptr,int sz)
{
_linear_sort_using_recursion(ptr,sz,0);
return ptr;
}

int main()
{
int count;
int *y,*p;
int i;

y=get_requirement(&count);
if(y==NULL)
{
printf("Low Memory\n");
return 0;
}

p=linear_sort_using_recursion(y,count);

printf("Ascending order\n");
for(i=0;i<count;i++)printf("%d\n",p[i]);

free(y);
return 0;
}

