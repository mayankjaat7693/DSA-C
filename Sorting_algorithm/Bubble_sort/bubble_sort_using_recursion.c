// as user requirement memory allocate
#include<stdio.h>
#include<stdlib.h>
int* requirement(int *cc)
{
int *t;
int requirement;
int i;

printf("Enter how many are you feed: ");
scanf("%d",&requirement);

t=(int *)malloc(sizeof(int)*requirement);
if(t==NULL)return NULL;
for(i=0;i<requirement;++i)
{
printf("Enter number: ");
scanf("%d",&t[i]);
}
*cc=requirement;
return t;
}

void _ascending_recursion_bubble_sort(int *ptr,int k,int e,int f)
{
int g;
if(e>=k-1&&f>k)return;
if(ptr[e]>ptr[f])
{
g=ptr[e];
ptr[e]=ptr[f];
ptr[f]=g;
}
_ascending_recursion_bubble_sort(ptr,k,e+1,f+1);
}

int* ascending_recursion_bubble_sort(int *ptr,int k)
{
if(k<0)return ptr;
_ascending_recursion_bubble_sort(ptr,k,0,1);
ascending_recursion_bubble_sort(ptr,k-1);
}

void _descending_recursion_bubble_sort(int *ptr,int k,int e,int f)
{
int g;
if(e>=k-1&&f>k)return;
if(ptr[e]<ptr[f])
{
g=ptr[e];
ptr[e]=ptr[f];
ptr[f]=g;
}
_descending_recursion_bubble_sort(ptr,k,e+1,f+1);
}


int* descending_recursion_bubble_sort(int *ptr,int k)
{
if(k<0)return ptr;
_descending_recursion_bubble_sort(ptr,k-1,0,1);
descending_recursion_bubble_sort(ptr,k-1);
}

int main()
{
int count;
int *z,*p,*r;
int i;

z=requirement(&count);
if(z==NULL)
{
printf("Low Memory\n");
return 0;
}

p=ascending_recursion_bubble_sort(z,count);
printf("Ascending order\n");
for(i=0;i<count;++i)printf("%d\n",p[i]);

r=descending_recursion_bubble_sort(z,count);
printf("Descendent order\n");
for(i=0;i<count;++i)printf("%d\n",r[i]);

free(z);
return 0;
}
